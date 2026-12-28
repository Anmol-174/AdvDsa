#include <iostream>
using namespace std;

long long moveCount = 0;

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 0) {
        return;
    }
    if (n == 1) {
        moveCount++;
        cout << "Move disk 1 from " << source << " to " << destination << "\n";
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxiliary);
    moveCount++;
    cout << "Move disk " << n << " from " << source << " to " << destination << "\n";
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;

    if (n < 0) {
        cout << "Number of disks cannot be negative.\n";
        return 0;
    }

    moveCount = 0;
    cout << "\nSequence of moves:\n";
    towerOfHanoi(n, 'A', 'B', 'C');
    cout << "\nTotal moves required: " << moveCount << "\n";

    return 0;
}
