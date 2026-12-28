#include <iostream>
#include <vector>
using namespace std;

long long memoCalls = 0;
long long naiveCalls = 0;

unsigned long long fibMemo(int n, vector<long long>& dp) {
    memoCalls++;
    if (n <= 1) {
        return static_cast<unsigned long long>(n);
    }
    if (dp[n] != -1) {
        return static_cast<unsigned long long>(dp[n]);
    }
    dp[n] = static_cast<long long>(fibMemo(n - 1, dp) + fibMemo(n - 2, dp));
    return static_cast<unsigned long long>(dp[n]);
}

unsigned long long fibNaive(int n) {
    naiveCalls++;
    if (n <= 1) {
        return static_cast<unsigned long long>(n);
    }
    return fibNaive(n - 1) + fibNaive(n - 2);
}

int main() {
    int n;
    cout << "Enter n (0-indexed, e.g., F(0)=0, F(1)=1): ";
    cin >> n;

    if (n < 0) {
        cout << "Please enter a non-negative integer.\n";
        return 0;
    }
    if (n > 92) {
        cout << "Note: Fibonacci(" << n << ") overflows signed 64-bit storage.\n";
    }

    vector<long long> dp(n + 1, -1);
    memoCalls = 0;
    unsigned long long ansMemo = fibMemo(n, dp);

    cout << "\nFibonacci(" << n << ") = " << ansMemo << "\n";
    cout << "Recursive calls (Memoized): " << memoCalls << "\n";

    if (n <= 35) {
        naiveCalls = 0;
        fibNaive(n);
        cout << "Recursive calls (Naive)   : " << naiveCalls << "\n";
        cout << "Calls saved by memoization: " << (naiveCalls - memoCalls) << "\n";
    } else {
        cout << "(Naive recursion skipped for n > 35 because it takes exponential time.)\n";
    }

    return 0;
}
