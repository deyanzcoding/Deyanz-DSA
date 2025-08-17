#include<iostream>
using namespace std;
// Node Structure

struct Node {
    int data;
    Node* next;
    Node* prev;
};


// Doubly Linked List Class

class DoublyLinkedList {
private:
    Node* head;
    Node* tail;

public:
// Constructor
    DoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    // Insert a new node at the beginning of the list
    void insertAtBeginning(int data) {
        Node* newNode = new Node();
        newNode->data = data;
        newNode->next = head;
        newNode->prev = nullptr;

        if (head == nullptr) {
            tail = newNode;
        } else {
            head->prev = newNode;
        }

        head = newNode;
    }

    // Insert a new node at the end of the list
    void insertAtEnd(int data) {
        Node* newNode = new Node();
        newNode->data = data;
        newNode->next = nullptr;
        newNode->prev = tail;

        if (tail == nullptr) {
            head = newNode;
        } else {
            tail->next = newNode;
        }

        tail = newNode;
    }

    // Delete a node from the list
    void deleteNode(int data) {
        Node* temp = head;

        while (temp != nullptr) {
            if (temp->data == data) {
                if (temp->prev == nullptr) {
                    head = temp->next;
                } else {
                    temp->prev->next = temp->next;
                }

                if (temp->next == nullptr) {
                    tail = temp->prev;
                } else {
                    temp->next->prev = temp->prev;
                }

                delete temp;
                return;
            }

            temp = temp->next;
        }
    }

    // Print the linked list
    void printList() {
        Node* temp = head;

        while (temp != nullptr) {
            std::cout << temp->data << " ";
            temp = temp->next;
        }

        std::cout << std::endl;
    }

    // Print the linked list in reverse
    void printListReverse() {
        Node* temp = tail;

        while (temp != nullptr) {
            std::cout << temp->data << " ";
            temp = temp->prev;
        }

        std::cout << std::endl;
    }
};


// Example Usage

int main() {
    DoublyLinkedList list;

    list.insertAtBeginning(10);
    list.insertAtBeginning(20);
    list.insertAtEnd(30);
    list.insertAtEnd(40);

    std::cout << "Linked List: ";
    list.printList();

    std::cout << "Linked List in Reverse: ";
    list.printListReverse();

    list.deleteNode(20);

    std::cout << "Linked List after deletion: ";
    list.printList();

    return 0;
}