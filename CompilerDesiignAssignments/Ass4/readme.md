# Assignment 4: SLR Parser using YACC

## 🎯 Objective
To design and implement an SLR parser using YACC for the given grammar.

## 📘 Grammar

S → A a A b | B b B a  
A → ε  
B → ε  

## 🔍 Simplified Grammar
Since A and B derive ε:

S → ab | ba

## 🧠 Approach
- YACC is used to define grammar rules
- LEX is used to tokenize input characters
- Parser checks whether input matches valid productions

## ⚙️ How to Run

### Step 1: Compile