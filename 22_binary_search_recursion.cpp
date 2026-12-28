#include <iostream>
#include <vector>
using namespace std;

int binarySearch(const vector<int>& arr, int low, int high, int target) {
    if (low > high) {
        return -1;
    }

    int mid = low + (high - low) / 2;
    if (arr[mid] == target) {
        return mid;
    } else if (target < arr[mid]) {
        return binarySearch(arr, low, mid - 1, target);
    } else {
        return binarySearch(arr, mid + 1, high, target);
    }
}

int main() {
    int n, target;
    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Array must have at least 1 element.\n";
        return 0;
    }

    vector<int> arr(n);
    cout << "Enter " << n << " elements in sorted (ascending) order: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> target;

    int idx = binarySearch(arr, 0, n - 1, target);
    if (idx != -1) {
        cout << target << " found at index " << idx << " (position " << idx + 1 << ").\n";
    } else {
        cout << target << " not found in the array.\n";
    }

    return 0;
}
