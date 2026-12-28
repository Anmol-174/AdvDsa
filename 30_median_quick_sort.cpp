#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int medianOfThreeIndex(const vector<int>& arr, int low, int high) {
    int mid = low + (high - low) / 2;
    int a = arr[low], b = arr[mid], c = arr[high];

    if ((a <= b && b <= c) || (c <= b && b <= a)) return mid;
    if ((b <= a && a <= c) || (c <= a && a <= b)) return low;
    return high;
}

int partitionMedian(vector<int>& arr, int low, int high) {
    int medianIdx = medianOfThreeIndex(arr, low, high);
    swap(arr[medianIdx], arr[high]);

    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void medianQuickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partitionMedian(arr, low, high);
        medianQuickSort(arr, low, pi - 1);
        medianQuickSort(arr, pi + 1, high);
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Array is empty.\n";
        return 0;
    }

    vector<int> arr(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    medianQuickSort(arr, 0, n - 1);

    cout << "Sorted array (Median Quick Sort): ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";

    return 0;
}
