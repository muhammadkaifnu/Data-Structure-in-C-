#include <iostream>
using namespace std;
struct Trunk
{
    Trunk *prev;
    string str;

    Trunk(Trunk *prev, string str)
    {
        this->prev = prev;
        this->str = str;
    }
};

// Helper function to print branches of the binary tree
void showTrunks(Trunk *p)
{
    if (p == NULL)
        return;

    showTrunks(p->prev);

    cout << p->str;
}
class node {
public:
    int val;
    node* left;
    node* right;

    node(int val) {
        this->val = val;
        left = right = NULL;

    }
};

class AVL {
public:
    node* root;
    AVL() {
        root = NULL;
    }
    node* insert(node* root, int data) {
        if (root == NULL) {
            return new node(data);
        }
        if (data > root->val) {
            root->right = insert(root->right, data);
        }
        else if (data < root->val) {
            root->left = insert(root->left, data);
        }
        return root;
    }
    int findSmallest(node* root) {
      if (root == NULL) {
          cout << "Tree is empty!" << endl;
          return -1;
      }
      while (root->left != NULL) {
          root = root->left;
      }
      return root->val;
  }
  node* ancestor(node* p){
    if (p==NULL) {
      return NULL;
    }
    return findSmallest(p);
  }
};
// It uses inorder traversal
void printTree(node *&root, Trunk *prev, bool isRight)
{
    if (root == NULL)
        return;

    string prev_str = "    ";
    Trunk *trunk = new Trunk(prev, prev_str);

    printTree(root->right, trunk, true);

    if (!prev)
        trunk->str = "---";
    else if (isRight)
    {
        trunk->str = ".---";
        prev_str = "   |";
    }
    else
    {
        trunk->str = "`---";
        prev->str = prev_str;
    }

    showTrunks(trunk);
    cout << root->val << endl;

    if (prev)
        prev->str = prev_str;
    trunk->str = "   |";

    printTree(root->left, trunk, false);
}
int main(int argc, char const* argv[]) {
    AVL avl1;
    avl1.root = avl1.insert(avl1.root, 20);
    avl1.root = avl1.insert(avl1.root, 15);
    avl1.root = avl1.insert(avl1.root, 10);
    avl1.root = avl1.insert(avl1.root, 25);
    avl1.root = avl1.insert(avl1.root, 30);
    avl1.root = avl1.insert(avl1.root, 35);
    // avl1.preOrder(avl1.root);
    printTree(avl1.root, NULL, false);
    return 0;
}
