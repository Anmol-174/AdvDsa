#include <iostream>
using namespace std;

const int MAX = 100;

class Stack {
private:
    int arr[MAX];
    int top;

public:
    Stack() {
        top = -1;
    }

    bool isEmpty() const {
        return top == -1;
    }

    bool isFull() const {
        return top == MAX - 1;
    }

    int size() const {
        return top + 1;
    }

    void push(int value) {
        if (isFull()) {
            cout << "Stack Overflow! Cannot push " << value << ".\n";
            return;
        }
        arr[++top] = value;
        cout << value << " pushed onto stack.\n";
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow! Stack is empty.\n";
            return -1;
        }
        return arr[top--];
    }

    int peek() const {
        if (isEmpty()) {
            cout << "Stack is empty! Nothing to peek.\n";
            return -1;
        }
        return arr[top];
    }

    void display() const {
        if (isEmpty()) {
            cout << "Stack is empty.\n";
            return;
        }
        cout << "Stack elements (top to bottom): ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << "\n";
    }
};

int main() {
    Stack st;
    int choice, value;

    do {
        cout << "\n--- Stack Primitive Operations ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek (Top)\n";
        cout << "4. isEmpty\n";
        cout << "5. isFull\n";
        cout << "6. Size\n";
        cout << "7. Display\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                st.push(value);
                break;
            case 2:
                if (!st.isEmpty()) {
                    cout << "Popped element: " << st.pop() << "\n";
                } else {
                    st.pop();
                }
                break;
            case 3:
                if (!st.isEmpty()) {
                    cout << "Top element: " << st.peek() << "\n";
                } else {
                    st.peek();
                }
                break;
            case 4:
                cout << (st.isEmpty() ? "Stack is empty.\n" : "Stack is not empty.\n");
                break;
            case 5:
                cout << (st.isFull() ? "Stack is full.\n" : "Stack is not full.\n");
                break;
            case 6:
                cout << "Current stack size: " << st.size() << "\n";
                break;
            case 7:
                st.display();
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
