# Assignment 3: Predictive Parser Implementation

## 🎯 Objective
To design and implement a predictive parser for a given grammar using LL(1) parsing technique.

## 📘 Problem Statement
Design and implement a predictive parser for a given grammar.

## 🔍 Grammar Used

We use the standard expression grammar:

E  → T E'  
E' → + T E' | ε  
T  → F T'  
T' → * F T' | ε  
F  → (E) | id  

## 🧠 Concepts Used
- Left factoring and removal of left recursion
- FIRST and FOLLOW sets
- LL(1) parsing table
- Stack-based predictive parsing

## ⚙️ Approach
- Input string is appended with `$`
- Stack initialized with `$` and start symbol `E`
- Based on top of stack and input symbol:
  - Apply production rules
  - Match terminals
- If stack and input both reach `$`, string is accepted

## 📌 Example

Input: id+id*id  
Output: String Accepted  

Input: id+*id  
Output: String Rejected  