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

string infixToPostfix(const string& infix) {
    stack<char> st;
    string postfix;

    for (size_t i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        if (isspace(static_cast<unsigned char>(ch))) {
            continue;
        }

        if (isalnum(static_cast<unsigned char>(ch))) {
            postfix.push_back(ch);
        } else if (ch == '(') {
            st.push(ch);
        } else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                postfix.push_back(st.top());
                st.pop();
            }
            if (!st.empty()) {
                st.pop();
            }
        } else if (isOperator(ch)) {
            while (!st.empty() && st.top() != '(' &&
                   (precedence(st.top()) > precedence(ch) ||
                    (precedence(st.top()) == precedence(ch) && !isRightAssociative(ch)))) {
                postfix.push_back(st.top());
                st.pop();
            }
            st.push(ch);
        }
    }

    while (!st.empty()) {
        if (st.top() != '(') {
            postfix.push_back(st.top());
        }
        st.pop();
    }

    return postfix;
}

int main() {
    string infix;
    cout << "Enter infix expression: ";
    getline(cin, infix);

    cout << "Postfix expression: " << infixToPostfix(infix) << "\n";

    return 0;
}
