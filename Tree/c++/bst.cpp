#include <iostream>
using namespace std;

// Node class to represent a node in the BST
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

// Binary Search Tree class
class BST {
public:
    Node* root;

    BST() {
        root = nullptr;
    }

    // Insert a node into the BST
    void insert(int value) {
        root = insertNode(root, value);
    }

    // Helper function to insert a node recursively
    Node* insertNode(Node* node, int value) {
        if (node == nullptr) {
            node = new Node(value);
            return node;
        }

        if (value < node->data) {
            node->left = insertNode(node->left, value);
        } else if (value > node->data) {
            node->right = insertNode(node->right, value);
        }

        return node;
    }

    // Inorder traversal of the BST
    void inorderTraversal() {
        inorderTraversalNode(root);
    }

    // Helper function for inorder traversal
    void inorderTraversalNode(Node* node) {
        if (node != nullptr) {
            inorderTraversalNode(node->left);
            cout << node->data << " ";
            inorderTraversalNode(node->right);
        }
    }

    // Search for a node in the BST
    bool search(int value) {
        return searchNode(root, value);
    }

    // Helper function to search for a node recursively
    bool searchNode(Node* node, int value) {
        if (node == nullptr) {
            return false;
        }

        if (value == node->data) {
            return true;
        } else if (value < node->data) {
            return searchNode(node->left, value);
        } else {
            return searchNode(node->right, value);
        }
    }

    // Delete a node from the BST
    void deleteNode(int value) {
        root = deleteNodeRecursive(root, value);
    }

    // Helper function to delete a node recursively
    Node* deleteNodeRecursive(Node* node, int value) {
        if (node == nullptr) {
            return node;
        }

        if (value < node->data) {
            node->left = deleteNodeRecursive(node->left, value);
        } else if (value > node->data) {
            node->right = deleteNodeRecursive(node->right, value);
        } else {
            // Case 1: No child
            if (node->left == nullptr && node->right == nullptr) {
                delete node;
                node = nullptr;
            }
            // Case 2: One child
            else if (node->left == nullptr) {
                Node* temp = node;
                node = node->right;
                delete temp;
            } else if (node->right == nullptr) {
                Node* temp = node;
                node = node->left;
                delete temp;
            }
            // Case 3: Two children
            else {
                Node* temp = findMinNode(node->right);
                node->data = temp->data;
                node->right = deleteNodeRecursive(node->right, temp->data);
            }
        }

        return node;
    }

    // Helper function to find the minimum node in a subtree
    Node* findMinNode(Node* node) {
        while (node->left != nullptr) {
            node = node->left;
        }
        return node;
    }
};

int main() {
    BST bst;

    bst.insert(50);
    bst.insert(30);
    bst.insert(20);
    bst.insert(40);
    bst.insert(70);
    bst.insert(60);
    bst.insert(80);

    cout << "Inorder Traversal: ";
    bst.inorderTraversal();
    cout << endl;

    cout << "Search 40: " << (bst.search(40) ? "Found" : "Not Found") << endl;
    cout << "Search 90: " << (bst.search(90) ? "Found" : "Not Found") << endl;

    bst.deleteNode(20);
    cout << "Inorder Traversal after deleting 20: ";
    bst.inorderTraversal();
    cout << endl;

    return 0;
}
