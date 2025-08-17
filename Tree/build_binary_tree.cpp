// build binary tree

#include <iostream>
#include <vector>
using namespace std;

struct Node {
  int data;
  Node* left;
  Node* right;

  Node(int val) {
    data = val;
    left = right = nullptr;
  }
};

static int idx = -1;
Node* buildTree(vector<int> preOrder) {
  idx++;

  if (preOrder[idx] == -1) return NULL;

  Node* root = new Node(preOrder[idx]);
  root->left = buildTree(preOrder);   // LEFT
  root->right = buildTree(preOrder);  // RIGHT

  return root;
};

// pre-order traversal
void pre_order(Node* root) {
  if (root == nullptr) {
    return;
  }

  cout << root->data << " ";
  pre_order(root->left);
  pre_order(root->right);
}

int main() {
  vector<int> preOrder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};

  Node* root = buildTree(preOrder);

  cout << root->data << endl;         // root data
  cout << root->left->data << endl;   // root left side
  cout << root->right->data << endl;  // root right side


//pre-order
  cout << "\n\n Pre-Order :: ";
  pre_order(root);
  cout << endl;

  return 0;
}