#include <iostream>
using namespace std;

const int MAX = 100;

class DescendingPriorityQueue {
private:
    int arr[MAX];
    int count;

public:
    DescendingPriorityQueue() {
        count = 0;
    }

    bool isEmpty() const {
        return count == 0;
    }

    bool isFull() const {
        return count == MAX;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Priority Queue Overflow! Cannot insert " << value << ".\n";
            return;
        }
        int i = count - 1;
        while (i >= 0 && arr[i] < value) {
            arr[i + 1] = arr[i];
            i--;
        }
        arr[i + 1] = value;
        count++;
        cout << value << " inserted into descending priority queue.\n";
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Priority Queue Underflow! Queue is empty.\n";
            return -1;
        }
        int item = arr[0];
        for (int i = 1; i < count; i++) {
            arr[i - 1] = arr[i];
        }
        count--;
        return item;
    }

    int peek() const {
        if (isEmpty()) {
            cout << "Priority Queue is empty!\n";
            return -1;
        }
        return arr[0];
    }

    void display() const {
        if (isEmpty()) {
            cout << "Priority Queue is empty.\n";
            return;
        }
        cout << "Descending Priority Queue (highest priority first): ";
        for (int i = 0; i < count; i++) {
            cout << arr[i] << " ";
        }
        cout << "\n";
    }
};

int main() {
    DescendingPriorityQueue pq;
    int choice, value;

    do {
        cout << "\n--- Priority Queue (Descending Array) ---\n";
        cout << "1. Enqueue (Insert)\n";
        cout << "2. Dequeue (Remove Largest / Highest Priority)\n";
        cout << "3. Peek (Front)\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                pq.enqueue(value);
                break;
            case 2:
                if (!pq.isEmpty()) {
                    cout << "Dequeued element: " << pq.dequeue() << "\n";
                } else {
                    pq.dequeue();
                }
                break;
            case 3:
                if (!pq.isEmpty()) {
                    cout << "Highest priority (largest) element: " << pq.peek() << "\n";
                } else {
                    pq.peek();
                }
                break;
            case 4:
                pq.display();
                break;
            case 5:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
