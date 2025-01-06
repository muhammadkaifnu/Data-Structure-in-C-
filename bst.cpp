#include <iostream>
using namespace std;

// Definition of a node in the BST
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

// Function to insert a new node into the BST
Node* insert(Node* root, int value) {
    if (root == nullptr) {
        return new Node(value);
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    } else {
        root->right = insert(root->right, value);
    }

    return root;
}

// Function to calculate the height of the BST
int getHeight(Node* root) {
    if (root == nullptr) {
        return -1; // Height of an empty tree is -1
    }

    int leftHeight = getHeight(root->left);
    int rightHeight = getHeight(root->right);

    // Height of the tree is maximum of heights of left and right subtrees + 1
    return 1 + max(leftHeight, rightHeight);
}
int heightchk(Node* root,int height){
  if (root==NULL) {
    return 0;
  }
  int count=0;
  if (getHeight(root)==height) {
    count++;
  }
  count+=heightchk(root->left,height);
  count+=heightchk(root->right,height);
  return count;
}
int main() {
    Node* root = nullptr;

    // Insert elements into the BST
    root = insert(root, 10);
    root = insert(root, 5);
    root = insert(root, 15);
    root = insert(root, 3);
    root = insert(root, 7);
    root = insert(root, 12);
    root = insert(root, 18);
    //cout<<getHeight(root);
    // Calculate and print the height of the BST
    cout<<"Nodes at height 1 are:"<<heightchk(root,0);

    return 0;
}
