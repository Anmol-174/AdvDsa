#include <iostream>
using namespace std;

unsigned long long factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return static_cast<unsigned long long>(n) * factorial(n - 1);
}

int main() {
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0) {
        cout << "Factorial is not defined for negative numbers.\n";
        return 0;
    }
    if (n > 20) {
        cout << "Warning: " << n << "! overflows 64-bit unsigned long long.\n";
    }

    cout << "Factorial of " << n << " is " << factorial(n) << "\n";
    return 0;
}
