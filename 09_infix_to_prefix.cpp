#include <algorithm>
#include <cctype>
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/' || op == '%') return 2;
    if (op == '^') return 3;
    return 0;
}

bool isRightAssociative(char op) {
    return op == '^';
}

bool isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^';
}

string infixToPrefix(string infix) {

    reverse(infix.begin(), infix.end());
    for (size_t i = 0; i < infix.length(); i++) {
        if (infix[i] == '(') {
            infix[i] = ')';
        } else if (infix[i] == ')') {
            infix[i] = '(';
        }
    }

    stack<char> st;
    string result;

    for (size_t i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        if (isspace(static_cast<unsigned char>(ch))) {
            continue;
        }

        if (isalnum(static_cast<unsigned char>(ch))) {
            result.push_back(ch);
        } else if (ch == '(') {
            st.push(ch);
        } else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                result.push_back(st.top());
                st.pop();
            }
            if (!st.empty()) {
                st.pop();
            }
        } else if (isOperator(ch)) {
            while (!st.empty() && st.top() != '(' &&
                   (precedence(st.top()) > precedence(ch) ||
                    (precedence(st.top()) == precedence(ch) && isRightAssociative(ch)))) {
                result.push_back(st.top());
                st.pop();
            }
            st.push(ch);
        }
    }

    while (!st.empty()) {
        if (st.top() != '(') {
            result.push_back(st.top());
        }
        st.pop();
    }

    reverse(result.begin(), result.end());
    return result;
}

int main() {
    string infix;
    cout << "Enter infix expression: ";
    getline(cin, infix);

    cout << "Prefix expression: " << infixToPrefix(infix) << "\n";

    return 0;
}
