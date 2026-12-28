#include <iostream>
using namespace std;

int sumOfDigits(long long num) {
    if (num == 0) {
        return 0;
    }
    return static_cast<int>(num % 10) + sumOfDigits(num / 10);
}

int main() {
    long long num;
    cout << "Enter an integer: ";
    cin >> num;

    long long absNum = (num < 0) ? -num : num;
    cout << "Sum of digits of " << num << " = " << sumOfDigits(absNum) << "\n";
    return 0;
}
