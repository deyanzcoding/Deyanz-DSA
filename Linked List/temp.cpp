#include <iostream>
using namespace std;

// Node structrue
struct Node {
  Node* prev;
  int data;
  Node* next;
};

class DoublyLL {
 private:
  Node* head;
  Node* tail;

 public:
  DoublyLL() { head = tail = nullptr; }

  // push nodes at beginning
  void push_front(int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if (head == nullptr) {
      head = tail = newNode;
    } else {
      newNode->next = head;
      head->prev = newNode;
      head = newNode;
    }
  }

  // push nodes at end
  void push_back(int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if (head == nullptr) {
      head = tail = nullptr;
    } else {
      newNode->prev = tail;
      tail->next = newNode;
      tail = newNode;
    }
  }

  // delete the node
  void pop_node(int val) {
    if (head == nullptr && tail == nullptr) {
      cout << "List is Empty!! \a" << endl;
    }

    Node* temp = head;

    while (temp != nullptr) {
      if (temp->data == val) {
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
      }

      temp = temp->next;
    }
  }

  //print farward
  void display_farward() {
    Node* temp = head;

    while (temp != nullptr) {
      cout << temp->data << " <=> ";
      temp = temp->next;
    }
    cout << "nullptr\n";
  }

  //print farward
  void display_backward() {
    Node* temp = tail;

    if (temp == nullptr)
    return; // If list is empty
    
    // Now, traverse backwards
    while (temp != nullptr) {
        cout << temp->data << " <=> ";
        temp = temp->prev;
    }
    cout << "nullptr\n";
}


};

int main() {
  DoublyLL list;

  list.push_front(10);
  list.push_front(20);
  list.push_back(30);
  list.push_back(40);

  cout << "\nDoubly Linked List :: ";
  list.display_farward();

  list.pop_node(30);
  cout << "After Deletion ..." << endl;
  list.display_farward();


  cout << "Display in Reverse Order ::";
  list.display_backward();

  return 0;
}
