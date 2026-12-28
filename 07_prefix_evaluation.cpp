#include <cctype>
#include <cmath>
#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^';
}

double applyOperator(double a, double b, char op, bool& ok) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) {
                cout << "Error: Division by zero!\n";
                ok = false;
                return 0;
            }
            return a / b;
        case '%':
            if (static_cast<long long>(b) == 0) {
                cout << "Error: Modulo by zero!\n";
                ok = false;
                return 0;
            }
            return static_cast<double>(static_cast<long long>(a) % static_cast<long long>(b));
        case '^': return pow(a, b);
        default:
            ok = false;
            return 0;
    }
}

bool evaluatePrefix(const string& expr, double& result) {
    stack<double> st;
    bool hasSpace = (expr.find(' ') != string::npos);

    for (int i = static_cast<int>(expr.length()) - 1; i >= 0; i--) {
        if (isspace(static_cast<unsigned char>(expr[i]))) {
            continue;
        }

        if (isdigit(static_cast<unsigned char>(expr[i]))) {
            if (hasSpace) {
                double num = 0;
                double place = 1;
                while (i >= 0 && isdigit(static_cast<unsigned char>(expr[i]))) {
                    num += (expr[i] - '0') * place;
                    place *= 10;
                    i--;
                }
                i++;
                st.push(num);
            } else {
                st.push(expr[i] - '0');
            }
        } else if (isOperator(expr[i])) {
            if (st.size() < 2) {
                cout << "Error: Invalid prefix expression!\n";
                return false;
            }
            double a = st.top(); st.pop();
            double b = st.top(); st.pop();
            bool ok = true;
            double val = applyOperator(a, b, expr[i], ok);
            if (!ok) {
                return false;
            }
            st.push(val);
        } else {
            cout << "Error: Invalid character '" << expr[i] << "' in expression.\n";
            return false;
        }
    }

    if (st.size() != 1) {
        cout << "Error: Invalid prefix expression!\n";
        return false;
    }

    result = st.top();
    return true;
}

int main() {
    string expr;
    cout << "Enter prefix expression (e.g., \"+*235\" or \"* + 12 3 4\"): ";
    getline(cin, expr);

    double result = 0;
    if (evaluatePrefix(expr, result)) {
        cout << "Result: " << result << "\n";
    }

    return 0;
}
