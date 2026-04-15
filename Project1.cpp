#include <iostream>
using namespace std;

class Stack {
private:
    int arr[5];   // Stack size = 5
    int top;

public:
    Stack() {
        top = -1; // Initially empty
    }

    // Push element
    void push(int value) {
        if (isFull()) {
            cout << "Stack is full\n";
        } else {
            top++;
            arr[top] = value;
            cout << "Element pushed: " << value << endl;
        }
    }

    // Pop element
    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty\n";
        } else {
            cout << "Element popped: " << arr[top] << endl;
            top--;
        }
    }

    // Display top element
    void topElement() {
        if (isEmpty()) {
            cout << "Stack is empty\n";
        } else {
            cout << "Top element: " << arr[top] << endl;
        }
    }

    // Check empty
    bool isEmpty() {
        return top == -1;
    }

    // Check full
    bool isFull() {
        return top == 4;
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n--- STACK MENU ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Top\n";
        cout << "4. Check Empty\n";
        cout << "5. Check Full\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.topElement();
                break;

            case 4:
                if (s.isEmpty())
                    cout << "Stack is empty\n";
                else
                    cout << "Stack is not empty\n";
                break;

            case 5:
                if (s.isFull())
                    cout << "Stack is full\n";
                else
                    cout << "Stack is not full\n";
                break;

            case 6:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 6);

    return 0;
}