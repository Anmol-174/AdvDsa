#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isValidParenthesized(const string& expr) {
    stack<char> st;

    for (size_t i = 0; i < expr.length(); i++) {
        char ch = expr[i];
        if (ch == '(') {
            st.push(ch);
        } else if (ch == ')') {
            if (st.empty()) {
                return false;
            }
            st.pop();
        }
    }

    return st.empty();
}

int main() {
    string expr;
    cout << "Enter a parenthesized arithmetic expression: ";
    getline(cin, expr);

    if (isValidParenthesized(expr)) {
        cout << "The expression has VALID parentheses.\n";
    } else {
        cout << "The expression has INVALID parentheses.\n";
    }

    return 0;
}
