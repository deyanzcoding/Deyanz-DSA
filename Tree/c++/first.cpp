#include <iostream>
using namespace std;

// Define the structure for a stack node
struct Node {
    char data;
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
    void push(char data) {
        Node* newNode = new Node();
        newNode->data = data;
        newNode->next = top;
        top = newNode;
    }

    // Function to pop an element from the stack
    char pop() {
        if (top == nullptr) {
            cout << "Stack is empty. Cannot pop." << endl;
            return '\0'; // Return a sentinel value
        }

        char data = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        return data;
    }

    // Function to peek at the top element of the stack
    char peek() {
        if (top == nullptr) {
            cout << "Stack is empty. Cannot peek." << endl;
            return '\0'; // Return a sentinel value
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

    stack.push('A');
    stack.push('B');
    stack.push('C');

    cout << "Peek: " << stack.peek() << endl;
    cout << "Pop: " << stack.pop() << endl;
    cout << "IsEmpty: " << (stack.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}