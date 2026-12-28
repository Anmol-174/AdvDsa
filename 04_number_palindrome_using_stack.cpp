#include <iostream>
#include <stack>
using namespace std;

bool isNumberPalindrome(long long num) {
    if (num < 0) {
        return false;
    }

    long long original = num;
    stack<int> st;

    if (num == 0) {
        return true;
    }

    long long temp = num;
    while (temp > 0) {
        st.push(static_cast<int>(temp % 10));
        temp /= 10;
    }

    temp = original;
    while (temp > 0) {
        int digitFromRight = static_cast<int>(temp % 10);

        if (st.top() != digitFromRight) {
            return false;
        }
        st.pop();
        temp /= 10;
    }

    return true;
}

int main() {
    long long num;
    cout << "Enter a number: ";
    cin >> num;

    if (isNumberPalindrome(num)) {
        cout << num << " is a palindrome.\n";
    } else {
        cout << num << " is NOT a palindrome.\n";
    }

    return 0;
}
