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
    node *left;
    node *right;
    int data;
    node(int data) {
        this->data = data;
        left = right = NULL;
    }
};

node* insert(node* root, int n) {
    if (root == NULL) {
        return new node(n);
    }
    if (n > root->data) {
        root->right = insert(root->right, n);
    } else {
        root->left = insert(root->left, n);
    }
    return root;
}

void inorder(node* n) {
    if (n == NULL) {
        return;
    }
    inorder(n->left);
    cout << n->data;
    inorder(n->right);
}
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
    cout << root->data << endl;

    if (prev)
        prev->str = prev_str;
    trunk->str = "   |";

    printTree(root->left, trunk, false);
}
node * Sibling(node* root,int val){
  if (root==NULL) {
    return NULL;
  }
  if (root->right!=NULL && root->right->data==val) {
    return root->left;
  }
  else if (root->left!=NULL && root->left->data==val) {
    return root->right;
  }
  if (val>root->data) {
    return Sibling(root->right,val);
  }
  else
  return Sibling(root->left,val);

  // return NULL;
}
int main() {
    node *root = NULL;
    int ch = 0;
    while (ch != -1) {
        cout << "Value: ";
        cin >> ch;
        if (ch != -1) {
            root = insert(root, ch);
        }
    }
  printTree(root, NULL, false);
    node *n=Sibling(root,9);
    if (n!=NULL) {
      cout<<"Sibling Found:"<<n->data<<endl;
    }
    else
    cout<<"Not Found"<<endl;
    return 0;
}
