#include <iostream>
using namespace std;

double fastPower(double a, long long n) {
    if (n == 0) {
        return 1.0;
    }
    double half = fastPower(a, n / 2);
    if (n % 2 == 0) {
        return half * half;
    }
    return a * half * half;
}

double power(double a, long long n) {
    if (n < 0) {
        if (a == 0.0) {
            return 0.0;
        }
        return 1.0 / fastPower(a, -n);
    }
    return fastPower(a, n);
}

int main() {
    double a;
    long long n;
    cout << "Enter base (A): ";
    cin >> a;
    cout << "Enter integer exponent (n): ";
    cin >> n;

    if (a == 0.0 && n < 0) {
        cout << "Error: 0 cannot be raised to a negative power.\n";
        return 0;
    }

    cout << a << "^" << n << " = " << power(a, n) << "\n";
    return 0;
}
