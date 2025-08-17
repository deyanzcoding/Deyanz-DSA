#include <iostream>
#include <string>
using namespace std;

// Define the structure for a book
struct Book {
    string title;
    string author;
    int year;
};

// Define the structure for a stack node
struct Node {
    Book data;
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

    // Function to push a book onto the stack
    void push(Book book) {
        Node* newNode = new Node();
        newNode->data = book;
        newNode->next = top;
        top = newNode;
    }

    // Function to pop a book from the stack
    Book pop() {
        if (top == nullptr) {
            cout << "Stack is empty. Cannot pop." << endl;
            Book emptyBook;
            emptyBook.title = "";
            emptyBook.author = "";
            emptyBook.year = 0;
            return emptyBook; // Return an empty book
        }

        Book book = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        return book;
    }

    // Function to peek at the top book on the stack
    Book peek() {
        if (top == nullptr) {
            cout << "Stack is empty. Cannot peek." << endl;
            Book emptyBook;
            emptyBook.title = "";
            emptyBook.author = "";
            emptyBook.year = 0;
            return emptyBook; // Return an empty book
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

    Book book1;
    book1.title = "To Kill a Mockingbird";
    book1.author = "Harper Lee";
    book1.year = 1960;
    stack.push(book1);

    Book book2;
    book2.title = "1984";
    book2.author = "George Orwell";
    book2.year = 1949;
    stack.push(book2);

    Book book3;
    book3.title = "Pride and Prejudice";
    book3.author = "Jane Austen";
    book3.year = 1813;
    stack.push(book3);

    cout << "Peek: " << stack.peek().title << endl;
    cout << "Pop: " << stack.pop().title << endl;
    cout << "IsEmpty: " << (stack.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}