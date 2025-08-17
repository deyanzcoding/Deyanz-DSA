#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
class LinkedList {
    private:
        Node* head;
    
    public:
        LinkedList() {
            head = nullptr;
        }
    
        // Insert a new node at the beginning of the list
        void insertAtBeginning(int data) {
            Node* newNode = new Node();
            newNode->data = data;
            newNode->next = head;
            head = newNode;
        }
    
        // Insert a new node at the end of the list
        void insertAtEnd(int data) {
            Node* newNode = new Node();
            newNode->data = data;
            newNode->next = nullptr;
    
            if (head == nullptr) {
                head = newNode;
            } else {
                Node* temp = head;
                while (temp->next != nullptr) {
                    temp = temp->next;
                }
                temp->next = newNode;
            }
        }
    
        // Delete a node from the list
        void deleteNode(int data) {
            if (head == nullptr) {
                return;
            }
    
            if (head->data == data) {
                Node* temp = head;
                head = head->next;
                delete temp;
                return;
            }
    
            Node* temp = head;
            while (temp->next != nullptr) {
                if (temp->next->data == data) {
                    Node* nodeToDelete = temp->next;
                    temp->next = temp->next->next;
                    delete nodeToDelete;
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
    };
    
    
    
    int main() {
        LinkedList list;
    
        list.insertAtBeginning(10);
        list.insertAtBeginning(20);
        list.insertAtEnd(30);
        list.insertAtEnd(40);
    
        std::cout << "Linked List: ";
        list.printList();
    
        list.deleteNode(20);
    
        std::cout << "Linked List after deletion: ";
        list.printList();
    
        return 0;
    }