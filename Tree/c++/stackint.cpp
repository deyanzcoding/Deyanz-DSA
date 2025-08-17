#include <iostream>
using namespace std;

// Define the structure for a stack node
struct Node {
    int data;
    Node* next;
};

// Define the Stack class
class Stack {
private:
    Node* top; // Pointer to the top node of the stack

public:
    // Constructor to initialize the stack
    Stack() {
        top = nullptr;
    }

    // Destructor to free the memory allocated by the stack
    ~Stack() {
        while (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }

    // Function to push an element onto the stack
    void push(int data) {
        Node* newNode = new Node();
        newNode->data = data;
        newNode->next = top;
        top = newNode;
    }

    // Function to pop an element from the stack
    int pop() {
        if (top == nullptr) {
            cout << "Stack is empty. Cannot pop." << endl;
            return -1; // Return a sentinel value
        }

        int data = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        return data;
    }

    // Function to peek at the top element of the stack
    int peek() {
        if (top == nullptr) {
            cout << "Stack is empty. Cannot peek." << endl;
            return -1; // Return a sentinel value
        }

        return top->data;
    }

    // Function to check if the stack is empty
    bool isEmpty() {
        return top == nullptr;
    }
};

// Example usage of the Stack class
int main() {
    Stack stack;

    stack.push(10);
    stack.push(20);
    stack.push(30);

    cout << "Peek: " << stack.peek() << endl;
    cout << "Pop: " << stack.pop() << endl;
    cout << "IsEmpty: " << (stack.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}