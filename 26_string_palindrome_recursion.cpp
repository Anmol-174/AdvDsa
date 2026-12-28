#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(const string& str, int left, int right) {
    if (left >= right) {
        return true;
    }
    if (str[left] != str[right]) {
        return false;
    }
    return isPalindrome(str, left + 1, right - 1);
}

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    if (isPalindrome(str, 0, static_cast<int>(str.length()) - 1)) {
        cout << "\"" << str << "\" is a palindrome.\n";
    } else {
        cout << "\"" << str << "\" is NOT a palindrome.\n";
    }

    return 0;
}
