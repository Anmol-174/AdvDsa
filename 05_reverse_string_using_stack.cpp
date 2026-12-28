#include <iostream>
#include <stack>
#include <string>
using namespace std;

string reverseString(const string& str) {
    stack<char> st;

    for (size_t i = 0; i < str.length(); i++) {
        st.push(str[i]);
    }

    string reversed;
    reversed.reserve(str.length());
    while (!st.empty()) {
        reversed.push_back(st.top());
        st.pop();
    }

    return reversed;
}

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);

    cout << "Reversed string: " << reverseString(input) << "\n";

    return 0;
}
