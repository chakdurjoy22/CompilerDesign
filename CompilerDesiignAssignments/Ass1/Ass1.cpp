#include <iostream>
#include <string>
using namespace std;

// Function to check if string is accepted by DFA
bool isAccepted(string str) {
    int state = 0;

    for (char ch : str) {
        switch (state) {
            case 0:
                if (ch == 'a')
                    state = 1;
                else if (ch == 'b')
                    state = 0;
                else
                    return false;
                break;

            case 1:
                if (ch == 'a')
                    state = 1;
                else if (ch == 'b')
                    state = 2;
                else
                    return false;
                break;

            case 2:
                if (ch == 'a')
                    state = 1;
                else if (ch == 'b')
                    state = 3;
                else
                    return false;
                break;

            case 3:
                if (ch == 'a')
                    state = 1;
                else if (ch == 'b')
                    state = 0;
                else
                    return false;
                break;
        }
    }

    return (state == 3);
}

int main() {
    string input;

    cout << "Enter a string: ";
    cin >> input;

    if (isAccepted(input))
        cout << "String is Accepted" << endl;
    else
        cout << "String is Rejected" << endl;

    return 0;
}