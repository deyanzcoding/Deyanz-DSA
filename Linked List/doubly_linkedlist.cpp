#include <iostream>
using namespace std;

// Node structure
struct Node {
  int data;
  Node* prev;  // Points to the previous node
  Node* next;  // Points to the next node
};

// Doubly Linked List class
class DoublyLinkedList {
 private:
  Node* head;
  Node* tail;

 public:
  DoublyLinkedList() {
     head = tail = nullptr;
     }

  // Insert at the beginning
  void insertAtBeginning(int data) {
    Node* newNode = new Node();
    newNode->data = data;

    if (head == nullptr) {
      head = tail = newNode;
      // head = newNode;
      // tail = newNode;
    } else {
      newNode->next = head;
      head->prev = newNode;
      head = newNode;
    }
  }

  // Insert at the end
  void insertAtEnd(int data) {
    Node* newNode = new Node();
    newNode->data = data;

    if (head == nullptr) {
      head = tail = newNode;
    } else {
      newNode->prev = tail;
      tail->next = newNode;
      tail = newNode;
    }
  }

  // Delete a specific node from the list
  void deleteNode(int data) {
    Node* temp = head;

    while (temp != nullptr) {
      if (temp->data == data) {
        // if head to be delete
        if (temp->prev == nullptr) {
          // If the node being deleted is the head node, move head to the
          // next node.
          head = temp->next;
        } else {  // node you want to delete is NOT the head(middle/end).
          temp->prev->next = temp->next;
        }

        // if tail to be delete
        if (temp->next == nullptr) {
          // If the node being deleted is the last node, move tail to the
          // previous node.
          tail = temp->prev;
        } else {  // node you want to delete is NOT the head(middle/end)
          temp->next->prev = temp->prev;
        }

        delete temp;
        return;
      }

      temp = temp->next;
    }
  }

  // Display the list
  void printList() {
    Node* temp = head;
    while (temp != nullptr) {
      cout << temp->data << " <=> ";
      temp = temp->next;
    }
    cout << "nullptr\n";
  }
};

int main() {
  DoublyLinkedList list;

  list.insertAtBeginning(10);
  list.insertAtBeginning(20);
  list.insertAtEnd(30);
  list.insertAtEnd(40);

  cout << "\n\nDoubly Linked List: ";
  list.printList();  // Output: 20 10 30 40

  list.deleteNode(30);
  cout << "After deletion : ";
  list.printList();

  return 0;
}
