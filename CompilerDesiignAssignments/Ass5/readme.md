# Assignment 5: LALR Parser using YACC

## 🎯 Objective
To design and implement an LALR parser using YACC for arithmetic expressions.

## 📘 Grammar

E → E + E  
  | E * E  
  | (E)  
  | NUMBER  

## ⚠️ Note
The grammar is ambiguous. Operator precedence and associativity are used to resolve conflicts:
- '*' has higher precedence than '+'
- Both operators are left associative

## 🧠 Approach
- YACC is used to define grammar rules and precedence
- LEX is used to tokenize numbers and operators
- The parser evaluates expressions

## ⚙️ How to Run

### Step 1: Compile