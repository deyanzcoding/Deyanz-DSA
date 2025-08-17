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

    // Find the minimum value in the BST
    Node* findMin() {
        return findMinNode(root);
    }

    // Helper function to find the minimum node
    Node* findMinNode(Node* node) {
        while (node->left != nullptr) {
            node = node->left;
        }
        return node;
    }

    // Find the maximum value in the BST
    Node* findMax() {
        return findMaxNode(root);
    }

    // Helper function to find the maximum node
    Node* findMaxNode(Node* node) {
        while (node->right != nullptr) {
            node = node->right;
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

    Node* minNode = bst.findMin();
    Node* maxNode = bst.findMax();

    cout << "Minimum Value: " << minNode->data << endl;
    cout << "Maximum Value: " << maxNode->data << endl;

    return 0;
}