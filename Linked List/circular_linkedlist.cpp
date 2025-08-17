#include <iostream>
using namespace std;

// Node Structure

struct Node {
  int data;
  Node* next;
};

// Circular Linked List Class

class CircularLinkedList {
 private:
  Node* head;

 public:
  CircularLinkedList() { head = nullptr; }

  // Insert a new node at the beginning of the list
  void insertAtBeginning(int data) {
    Node* newNode = new Node();
    newNode->data = data;

    if (head == nullptr) {
      head = newNode;
      newNode->next = head;
    } else {
      Node* temp = head;
      while (temp->next != head) {
        temp = temp->next;
      }
      temp->next = newNode;
      newNode->next = head;
      head = newNode;
    }
  }

  // Insert a new node at the end of the list
  void insertAtEnd(int data) {
    Node* newNode = new Node();
    newNode->data = data;

    if (head == nullptr) {
      head = newNode;
      newNode->next = head;
    } else {
      Node* temp = head;
      while (temp->next != head) {
        temp = temp->next;
      }
      temp->next = newNode;
      newNode->next = head;
    }
  }

  // Delete a node from the list
  void deleteNode(int data) {
    if (head == nullptr) {
      return;
    }

    // this if-else is for only condition, when deleted Node is 1st node.
    if (head->data == data) {
      if (head->next == head) {  // if 1st node is only node in List
        delete head;
        head = nullptr;
      } else {  // if 1st node to be delete but other node also in List
        Node* temp = head;
        while (temp->next != head) {
          temp = temp->next;
        }
        temp->next = head->next;  // link the last element with 2nd element
        delete head;
        head = temp->next;  // re-assign the head to 1st node
      }
      return;
    }

    // Deleting middle or last node
    Node* temp = head;
    while (temp->next != head) {
      if (temp->next->data == data) {
        Node* nodeToDelete = temp->next;
        temp->next = temp->next->next;
        delete nodeToDelete;
      }
      temp = temp->next;
    }
  }

  // Print the circular linked list
  void printList() {
    if (head == nullptr) {
      cout << "List is Empty!!" << endl;
      return;
    }

    Node* temp = head;
    do {             // we use do-while loop because in circularLL we want to print atleast 1 time..
      cout << temp->data << " ";
      temp = temp->next;

    } while (temp != head);
    cout << endl;
  }
};

// Example Usage

int main() {
  CircularLinkedList list;

  list.insertAtBeginning(10);
  list.insertAtBeginning(20);
  list.insertAtEnd(30);
  list.insertAtEnd(40);

  cout << "Circular Linked List: ";
  list.printList();

  list.deleteNode(20);

  cout << "Circular Linked List after deletion : ";
  list.printList();

  return 0;
}