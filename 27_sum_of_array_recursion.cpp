#include <iostream>
#include <vector>
using namespace std;

long long arraySum(const vector<int>& arr, int n) {
    if (n <= 0) {
        return 0;
    }
    return arr[n - 1] + arraySum(arr, n - 1);
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid array size.\n";
        return 0;
    }

    vector<int> arr(n);
    if (n > 0) {
        cout << "Enter " << n << " elements: ";
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
    }

    cout << "Sum of array elements = " << arraySum(arr, n) << "\n";
    return 0;
}
