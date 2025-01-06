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
    int height;
    node(int val) {
        this->val = val;
        left = right = NULL;
        height = 1;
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
        root->height=updateHeight(root);
        return root;
    }
    void preOrder(node* root) {
        if (root == NULL) {
            return;
        }
        cout << root->val<<" ";
        preOrder(root->left);
        preOrder(root->right);
    }
    int getheight(node* root){
      if (root==NULL) {
        return 0;
      }
      else
      return root->height;
    }
    int updateHeight(node* root){
      if (root==NULL) {
        return 0;
      }

      int left=getheight(root->left);
      int right=getheight(root->right);
      return 1+((left>right)?left:right);
    }
    int getBal(node* root){
      if (root==NULL) {
        return 0;
      }
      int left=getheight(root->left);
      int right=getheight(root->right);
      return left-right;
    }
    bool chkAVL(node* root){
      if (root==NULL) {
        return true;
      }
      int bal=getBal(root);
      if(bal==0||bal==-1||bal==1) {
      return chkAVL(root->left)&&chkAVL(root->right);
      }
      else return false;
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
  if(avl1.chkAVL(avl1.root)){
    cout<<"BST is AVL"<<endl;
  }
  else{
    cout<<"BST is NOT AVL"<<endl;
  }
    return 0;
}
