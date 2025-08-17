#include <iostream>
using namespace std;

// Node Structure

struct Node {
  int data;
  Node *next;
};

// Circular Linked List Class

class CircularLinkedList {
 private:
  Node *head;

 public:
  CircularLinkedList() { 
    head = nullptr;
   }

  // Insert a new node at the beginning of the list
  void insertAtBeginning(int data) {
    Node* newNode = new Node();
    newNode->data = data;

    if (head == nullptr) {
      head = newNode;
      newNode->next = head;
    } else {
      Node* temp = head;
      while (temp->next != head)  // “Keep going to the next node until we find
                                  // the one that links back to the head.”
      {
        temp = temp->next;
      }
      temp->next = newNode;
      newNode->next = head;
      head = newNode;
    }
  }

  // Insert a new node at the end of the list
  void insertAtEnd(int data) {
    Node *newNode = new Node();
    newNode->data = data;

    if (head == nullptr) {
      head = newNode;
      newNode->next = head;
    } else {
      Node *temp = head;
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
    if (head->data == data)  //"Is the node to delete the head of the list?"
    {
      if (head->next == head)  // if only one node in list
      {
        delete head;
        head = nullptr;
      } else  // if more than one node in list
      {
        Node *temp = head;
        while (temp->next != head) {
          temp = temp->next;
        }
        temp->next = head->next;
        delete head;
        head = temp->next;
      }
      return;
    }

    Node *temp = head;
    while (temp->next != head) {
      /*now, You're checking if the next node has the data you want to
       * delete.You don’t check the current node (temp), you check temp->next.*/
      if (temp->next->data == data) {
        Node *nodeToDelete = temp->next;
        temp->next = temp->next->next;
        delete nodeToDelete;
        return;
      }
      temp = temp->next;
    }
  }

  // Print the circular linked list
  void printList() {
    if (head == nullptr) {
      return;
    }

    Node *temp = head;
    do {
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

  cout << "Circular Linked List after deletion: ";
  list.printList();

  return 0;
}