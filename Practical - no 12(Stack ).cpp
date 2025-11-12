#include <iostream>
#include <stack>
using namespace std;

// Function to check matching pair
bool isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

// Function to check if expression is balanced
bool isBalanced(string expr) {
    stack<char> s;
    for(int i = 0; i < expr.length(); i++) {
        char ch = expr[i];
        if(ch == '(' || ch == '{' || ch == '[')
            s.push(ch);  // push opening bracket
        else if(ch == ')' || ch == '}' || ch == ']') {
            if(s.empty() || !isMatching(s.top(), ch))
                return false;  // mismatch found
            s.pop();  // matched, pop
        }
    }
    return s.empty();  // stack should be empty if balanced
}

int main() {
    string expr;
    cout << "Enter expression: ";
    cin >> expr;

    if(isBalanced(expr))
        cout << "Expression is well parenthesized.\n";
    else
        cout << "Expression is not well parenthesized.\n";

    return 0;
}

