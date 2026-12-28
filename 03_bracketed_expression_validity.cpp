#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isMatchingPair(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

bool isValidBracketed(const string& expr) {
    stack<char> st;

    for (size_t i = 0; i < expr.length(); i++) {
        char ch = expr[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        } else if (ch == ')' || ch == '}' || ch == ']') {
            if (st.empty() || !isMatchingPair(st.top(), ch)) {
                return false;
            }
            st.pop();
        }
    }

    return st.empty();
}

int main() {
    string expr;
    cout << "Enter a bracketed arithmetic expression: ";
    getline(cin, expr);

    if (isValidBracketed(expr)) {
        cout << "The expression has VALID brackets.\n";
    } else {
        cout << "The expression has INVALID brackets.\n";
    }

    return 0;
}
