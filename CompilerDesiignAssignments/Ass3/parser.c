#include <stdio.h>
#include <string.h>

char stack[100], input[100];
int top = -1, i = 0;

// Push to stack
void push(char c) {
    stack[++top] = c;
}

// Pop from stack
void pop() {
    top--;
}

// Display stack
void display() {
    for (int j = 0; j <= top; j++)
        printf("%c", stack[j]);
}

int main() {
    int error = 0;

    printf("Enter input string (use i for id): ");
    scanf("%s", input);

    strcat(input, "$");  // append end marker

    push('$');
    push('E');

    printf("\nStack\tInput\tAction\n");
    printf("----------------------------------------\n");

    while (1) {
        printf("\n");
        display();
        printf("\t%s\t", &input[i]);

        char topSymbol = stack[top];
        char current = input[i];

        // ✅ Accept condition
        if (topSymbol == '$' && current == '$') {
            printf("Accept");
            break; 
        }

        // ✅ Match terminal
        else if (topSymbol == current) {
            printf("Match %c", current);
            pop();
            i++;
        }

        // ❌ If terminal mismatch
        else if (topSymbol == 'i' || topSymbol == '+' || topSymbol == '*' ||
                 topSymbol == '(' || topSymbol == ')' || topSymbol == '$') {
            printf("Error");
            error = 1;
            break;
        }

        // 🔁 Non-terminal handling
        else {
            switch (topSymbol) {

                case 'E':
                    printf("E -> TE'");
                    pop();
                    push('X'); // E'
                    push('T');
                    break;

                case 'X': // E'
                    if (current == '+') {
                        printf("E' -> +TE'");
                        pop();
                        push('X');
                        push('T');
                        push('+');
                    } 
                    else if (current == ')' || current == '$') {
                        printf("E' -> ε"); 
                        pop();
                    } 
                    else {
                        printf("Error");
                        error = 1;
                        break;
                    }
                    break;

                case 'T':
                    printf("T -> FT'");
                    pop();
                    push('Y'); // T'
                    push('F');
                    break;

                case 'Y': // T'
                    if (current == '*') {
                        printf("T' -> *FT'");
                        pop();
                        push('Y');
                        push('F');
                        push('*');
                    } 
                    else if (current == '+' || current == ')' || current == '$') {
                        printf("T' -> ε");
                        pop();
                    } 
                    else {
                        printf("Error");
                        error = 1;
                        break;
                    }
                    break;

                case 'F':
                    if (current == 'i') {
                        printf("F -> i");
                        pop();
                        push('i');
                    } 
                    else if (current == '(') {
                        printf("F -> (E)");
                        pop();
                        push(')');
                        push('E');
                        push('(');
                    } 
                    else {
                        printf("Error");
                        error = 1;
                    }
                    break;

                default:
                    printf("Error");
                    error = 1;
            }

            if (error) break;
        }
    }

    // ✅ Final Result
    if (error)
        printf("\n\nString Rejected!\n");
    else
        printf("\n\nString Accepted!\n");

    return 0;
}