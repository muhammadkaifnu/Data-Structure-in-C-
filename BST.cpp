#include <iostream>
using namespace std;
class node{
public:
  node *left;
  node *right;
  int data;
  node(int data){
    this->data=data;
    left=right=NULL;
  }
};
  node* insert(node*& root,int n){
    if (root==NULL) {
      root = new node(n);
      return root;
    }
    if (n > root->data) {
      root->right=insert(root->right,n);
    }
    else{
      root->left=insert(root->left,n);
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
    return root->data;
}
int main(int argc, char const *argv[]) {
  node *root=NULL;

insert(root,3);
insert(root,)
  return 0;
}
