#include <iostream>
using namespace std;

const int MAX = 10;

class Deque {
private:
    int arr[MAX];
    int front;
    int rear;

public:
    Deque() {
        front = -1;
        rear = -1;
    }

    bool isEmpty() const {
        return front == -1;
    }

    bool isFull() const {
        return (front == 0 && rear == MAX - 1) || (front == rear + 1);
    }

    void insertFront(int value) {
        if (isFull()) {
            cout << "Deque Overflow! Cannot insert " << value << " at front.\n";
            return;
        }
        if (isEmpty()) {
            front = rear = 0;
        } else if (front == 0) {
            front = MAX - 1;
        } else {
            front--;
        }
        arr[front] = value;
        cout << value << " inserted at front.\n";
    }

    void insertRear(int value) {
        if (isFull()) {
            cout << "Deque Overflow! Cannot insert " << value << " at rear.\n";
            return;
        }
        if (isEmpty()) {
            front = rear = 0;
        } else if (rear == MAX - 1) {
            rear = 0;
        } else {
            rear++;
        }
        arr[rear] = value;
        cout << value << " inserted at rear.\n";
    }

    int deleteFront() {
        if (isEmpty()) {
            cout << "Deque Underflow! Deque is empty.\n";
            return -1;
        }
        int item = arr[front];
        if (front == rear) {
            front = rear = -1;
        } else if (front == MAX - 1) {
            front = 0;
        } else {
            front++;
        }
        return item;
    }

    int deleteRear() {
        if (isEmpty()) {
            cout << "Deque Underflow! Deque is empty.\n";
            return -1;
        }
        int item = arr[rear];
        if (front == rear) {
            front = rear = -1;
        } else if (rear == 0) {
            rear = MAX - 1;
        } else {
            rear--;
        }
        return item;
    }

    int getFront() const {
        if (isEmpty()) {
            cout << "Deque is empty!\n";
            return -1;
        }
        return arr[front];
    }

    int getRear() const {
        if (isEmpty()) {
            cout << "Deque is empty!\n";
            return -1;
        }
        return arr[rear];
    }

    void display() const {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }
        cout << "Deque elements (front to rear): ";
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % MAX;
        }
        cout << "\n";
    }
};

int main() {
    Deque dq;
    int choice, value;

    do {
        cout << "\n--- Double Ended Queue (Array, size=" << MAX << ") ---\n";
        cout << "1. Insert at Front\n";
        cout << "2. Insert at Rear\n";
        cout << "3. Delete from Front\n";
        cout << "4. Delete from Rear\n";
        cout << "5. Get Front\n";
        cout << "6. Get Rear\n";
        cout << "7. Display\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                dq.insertFront(value);
                break;
            case 2:
                cout << "Enter value: ";
                cin >> value;
                dq.insertRear(value);
                break;
            case 3:
                if (!dq.isEmpty()) {
                    cout << "Deleted from front: " << dq.deleteFront() << "\n";
                } else {
                    dq.deleteFront();
                }
                break;
            case 4:
                if (!dq.isEmpty()) {
                    cout << "Deleted from rear: " << dq.deleteRear() << "\n";
                } else {
                    dq.deleteRear();
                }
                break;
            case 5:
                if (!dq.isEmpty()) {
                    cout << "Front element: " << dq.getFront() << "\n";
                } else {
                    dq.getFront();
                }
                break;
            case 6:
                if (!dq.isEmpty()) {
                    cout << "Rear element: " << dq.getRear() << "\n";
                } else {
                    dq.getRear();
                }
                break;
            case 7:
                dq.display();
                break;
            case 8:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 8);

    return 0;
}
