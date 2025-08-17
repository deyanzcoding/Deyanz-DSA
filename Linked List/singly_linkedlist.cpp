#include <iostream>
using namespace std;

// Node structure
struct Node {
  int data;
  Node* next;
};

// Singly Linked List class
class SinglyLinkedList {
 private:
  Node* head;

 public:
  // Constructor
  SinglyLinkedList() {
     head = nullptr; 
    }

  // [Insert at the beginning]
  void insertAtBeginning(int data) {
    Node* newNode = new Node();  // 1. Create a new node
    newNode->data = data;        // 2. Put the value in it

    newNode->next = head;  // 3. Point it to current head
    head = newNode;        // 4. Update head to new node
  }

  // [Insert at the end]
  void insertAtEnd(int data) {
    Node* newNode = new Node();
    newNode->data = data;

    // If the list is empty, make the new node the head
    if (head == nullptr) {
      head = newNode;
      head->next = nullptr;
    } else {
      // Traverse to the last node
      Node* temp = head;
      while (temp->next != nullptr) {// AZAMTHORTIC NOTATION
        temp = temp->next;
      }
      // Link the new node to the last node's next
      temp->next = newNode;
      newNode->next = nullptr;
    }
  }

  // Delete last node
  void deleteLastNode() {
    if (head == nullptr) {
      cout << "List is empty!" << endl;
      return;
    }

    // Only one node
    if (head->next == nullptr) {
      delete head;
      head = nullptr;
      return;
    }

    // Traverse to second last node
    Node* temp = head;
    while (temp->next->next != nullptr) {
      temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;
  }

  // [delete by Value]
  void deleteByValue(int value) {
    if (head == nullptr) {
      cout << "List is empty!" << endl;
      return;
    }

    // If the value is at the head
    if (head->data == value) {
      Node* temp = head;
      head = head->next;
      delete temp;
      return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
      if (temp->next->data == value) {
        Node* nodeToDelete = temp->next;
        temp->next = temp->next->next;    //temp ka jo next hai
        delete nodeToDelete;
        return;
      }
      temp = temp->next;
    }
  }

  // Print the list
  void printList() {
    Node* temp = head;
    while (temp != nullptr) {
      cout << temp->data << " ";
      temp = temp->next;
    }
  }
};

// Main function
int main() {
  SinglyLinkedList list;

  list.insertAtEnd(10);
  list.insertAtEnd(20);
  list.insertAtEnd(30);
  list.insertAtBeginning(5);
  list.insertAtBeginning(0);

  cout << "Singly Linked List: ";
  list.printList();

  cout << "After one element delete : " << endl;
  list.deleteByValue(20);
  list.printList();

  return 0;
}
