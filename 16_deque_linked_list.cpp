#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int val) : data(val), prev(NULL), next(NULL) {}
};

class LinkedDeque {
private:
    Node* front;
    Node* rear;

public:
    LinkedDeque() : front(NULL), rear(NULL) {}

    ~LinkedDeque() {
        while (!isEmpty()) {
            deleteFront();
        }
    }

    bool isEmpty() const {
        return front == NULL;
    }

    void insertFront(int value) {
        Node* newNode = new Node(value);
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            newNode->next = front;
            front->prev = newNode;
            front = newNode;
        }
        cout << value << " inserted at front.\n";
    }

    void insertRear(int value) {
        Node* newNode = new Node(value);
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            newNode->prev = rear;
            rear = newNode;
        }
        cout << value << " inserted at rear.\n";
    }

    int deleteFront() {
        if (isEmpty()) {
            cout << "Deque Underflow! Deque is empty.\n";
            return -1;
        }
        Node* temp = front;
        int item = temp->data;
        front = front->next;
        if (front == NULL) {
            rear = NULL;
        } else {
            front->prev = NULL;
        }
        delete temp;
        return item;
    }

    int deleteRear() {
        if (isEmpty()) {
            cout << "Deque Underflow! Deque is empty.\n";
            return -1;
        }
        Node* temp = rear;
        int item = temp->data;
        rear = rear->prev;
        if (rear == NULL) {
            front = NULL;
        } else {
            rear->next = NULL;
        }
        delete temp;
        return item;
    }

    int getFront() const {
        if (isEmpty()) {
            cout << "Deque is empty!\n";
            return -1;
        }
        return front->data;
    }

    int getRear() const {
        if (isEmpty()) {
            cout << "Deque is empty!\n";
            return -1;
        }
        return rear->data;
    }

    void display() const {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }
        cout << "Deque elements (front to rear): ";
        Node* curr = front;
        while (curr != NULL) {
            cout << curr->data << " ";
            curr = curr->next;
        }
        cout << "\n";
    }
};

int main() {
    LinkedDeque dq;
    int choice, value;

    do {
        cout << "\n--- Double Ended Queue (Linked List) ---\n";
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
