#include <iostream>
using namespace std;

long long reverseHelper(long long num, long long reversed) {
    if (num == 0) {
        return reversed;
    }
    return reverseHelper(num / 10, reversed * 10 + (num % 10));
}

long long reverseNumber(long long num) {
    bool isNegative = (num < 0);
    long long absNum = isNegative ? -num : num;
    long long rev = reverseHelper(absNum, 0);
    return isNegative ? -rev : rev;
}

int main() {
    long long num;
    cout << "Enter an integer: ";
    cin >> num;

    cout << "Reversed number: " << reverseNumber(num) << "\n";
    return 0;
}
