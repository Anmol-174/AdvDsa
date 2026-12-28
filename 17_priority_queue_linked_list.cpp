#include <iostream>
using namespace std;

struct Node {
    int data;
    int priority;
    Node* next;
    Node(int val, int prio) : data(val), priority(prio), next(NULL) {}
};

class LinkedPriorityQueue {
private:
    Node* head;

public:
    LinkedPriorityQueue() : head(NULL) {}

    ~LinkedPriorityQueue() {
        while (!isEmpty()) {
            dequeue();
        }
    }

    bool isEmpty() const {
        return head == NULL;
    }

    void enqueue(int value, int priority) {
        Node* newNode = new Node(value, priority);
        if (head == NULL || priority < head->priority) {
            newNode->next = head;
            head = newNode;
        } else {
            Node* curr = head;
            while (curr->next != NULL && curr->next->priority <= priority) {
                curr = curr->next;
            }
            newNode->next = curr->next;
            curr->next = newNode;
        }
        cout << "Inserted value " << value << " with priority " << priority << ".\n";
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Priority Queue Underflow! Queue is empty.\n";
            return -1;
        }
        Node* temp = head;
        int item = temp->data;
        head = head->next;
        delete temp;
        return item;
    }

    int peek() const {
        if (isEmpty()) {
            cout << "Priority Queue is empty!\n";
            return -1;
        }
        return head->data;
    }

    void display() const {
        if (isEmpty()) {
            cout << "Priority Queue is empty.\n";
            return;
        }
        cout << "Priority Queue (value : priority) [highest priority first]:\n";
        Node* curr = head;
        while (curr != NULL) {
            cout << "  " << curr->data << " : " << curr->priority << "\n";
            curr = curr->next;
        }
    }
};

int main() {
    LinkedPriorityQueue pq;
    int choice, value, priority;

    do {
        cout << "\n--- Priority Queue (Linked List, lower number = higher priority) ---\n";
        cout << "1. Enqueue (value, priority)\n";
        cout << "2. Dequeue (Highest Priority)\n";
        cout << "3. Peek (Highest Priority)\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value and priority: ";
                cin >> value >> priority;
                pq.enqueue(value, priority);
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
                    cout << "Highest priority element: " << pq.peek() << "\n";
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
