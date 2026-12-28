#include <cstdlib>
#include <iostream>
using namespace std;

long long gcd(long long a, long long b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    long long a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    long long absA = (a < 0) ? -a : a;
    long long absB = (b < 0) ? -b : b;

    cout << "GCD(" << a << ", " << b << ") = " << gcd(absA, absB) << "\n";
    return 0;
}
