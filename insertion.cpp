#include <iostream>
#include <string>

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

class node
{
public:
    int info;
    node *left;
    node *right;

    node(int val)
    {
        info = val;
        left = NULL;
        right = NULL;
    }
};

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
    cout << root->info << endl;

    if (prev)
        prev->str = prev_str;
    trunk->str = "   |";

    printTree(root->left, trunk, false);
}

node* insert(node* root, int val)
{
    if (root == NULL)
    {
        return new node(val);
    }

    int ch;
    do {

        cout << "[1] To insert at left\n[2] To insert at Right\n[-1] To Exit:" << endl;
        cin >> ch;
        if (ch == 1)
        {
            int c;
            cout << "Enter Value:" << endl;
            cin >> c;
            root->left = insert(root->left, c);
        }
        else if (ch == 2)
        {
            int c;
            cout << "Enter Value:" << endl;
            cin >> c;
            root->right = insert(root->right, c);
        }
    } while (ch != -1);

    return root;
}

int DivisibleCount(node* root, node* n){
    if (root == NULL || n == NULL) {
        return 0;
    }

    int count = 0;

    if (n->info % root->info == 0) {
        count++;
    }

    count += DivisibleCount(root->left, n);
    count += DivisibleCount(root->right, n);

    return count;
}
  int Leafnodes(node *root){
    if (root==NULL) {
      return 0;
    }
    int count=0;
    if (root->left==NULL && root->right==NULL) {
      count++;
    }
    count+=Leafnodes(root->left);
    count+=Leafnodes(root->right);
    return count;
  }
  int even(node* root){
    int count=0;
    if (root==NULL) {
      return 0;
    }
    if (root->info%2==0) {
      count++;
    }
    count+=even(root->left);
    count+=even(root->right);
    return count;
  }
node* Search(node* root, int val){
    if (root == NULL) {
        return NULL;
    }
    if (root->info == val) {
        return root;
    }
    else{
        node* t = NULL;
        t = Search(root->left, val);
        if (t != NULL) {
            return t;
        }
        else{
            t = Search(root->right, val);
            return t;
        }
    }
    return NULL;
}
bool isStrickly(node *root){
  if (root==NULL) {
    return true;
  }
  if (root->left!=NULL && root->right==NULL) {
    return false;
  }
  if (root->left==NULL && root->right!=NULL) {
    return false;
  }
  isStrickly(root->left);
  isStrickly(root->right);

}
int Perfect(node* root,int count){
 if(root==NULL){
  return 0;
 }
 if (root->left==NULL&&root->right==NULL) {
    return count;
 }
 int left=Perfect(root->left,count+1);
 int right=Perfect(root->right,count+1);

 if (left==right && left!=-1) {
   return count;
 }

  return -1;
}
bool isComplete(node *root,int index,int Tnode){
  if (root==NULL) {
    return true;
  }
  if (index >= Tnode) {
    return false;
  }
  return isComplete(root->left,2*index+1,Tnode)&&isComplete(root->right,2*index+2,Tnode);
}
int nodeCount(node* root){
  if (root==NULL) {
    return 0;
  }
  int count=1;
  count+=nodeCount(root->left);
  count+=nodeCount(root->right);
  return count;
}
bool Symmetric(node* root1,node* root2){
  if (root1==NULL&&root2==NULL) {
    return true;
  }
  if (root1==NULL||root2==NULL) {
    return false;
  }
  if (root1->info!=root2->info) {
    return false;
  }
  return Symmetric(root1->left,root2->right)&&Symmetric(root1->right,root2->left);
}
bool isSymmetric(node* root){
  if (root==NULL) {
    true;
  }
  return Symmetric(root->left,root->right);
}
int max(node* root,int m){
  if (root==NULL) {
    return m;
  }
  if (root->info>m) {
    m=root->info;
  }
  m=max(root->left,m);
  m=max(root->right,m);
  return m;
}
int sum(node* rode){
  if (rode==NULL) {
    return 0;
  }
  return sum(rode->left)+rode->info+sum(rode->right);
}
bool sumtree(node* root){
if (root==NULL) {
  return true;
}
if (root->left==NULL&&root->right==NULL) {
  return false;
}
if (root->left==NULL||root->right==NULL) {
  return false;
}
if (sum(root->left)+sum(root->right)==root->info) {
  return true;
}
}
int getlevel(node *root,int val,int level){
  if (root==NULL) {
    return 0;
  }
  if (root->info==val) {
    return level;
  }
  return getlevel(root->left,val,level+1) | getlevel(root->right,val,level+1);
}
int main()
{
    node *root = new node(30);
    root->left = new node(5);
    root->right = new node(5);
    root->left->left = new node(5);
    root->left->right = new node(5);
    //root->left->right->left = new node(15);
    root->right->right = new node(5);
   root->right->left = new node(5);

    printTree(root, NULL, false);
    cout<<"MAx:"<<max(root,root->info)<<endl;
    cout<<"Sum:"<<sum(root)<<endl;
    if (sumtree(root)) {
      cout<<"Sum Tree"<<endl;
    }
    else
    cout<<"Not Sum"<<endl;
    //cout<<"Leaf Nodes are :"<<Leafnodes(root)<<endl;
  //  cout << "Divisible Count: " << DivisibleCount(root, root) << endl;
    // if (Perfect(root,0)!=-1) {
    //   cout<<"Perfect Tree"<<endl;
    // }
    // else
    // cout<<"Not Perfect "<<endl;
    //
    // if (isStrickly(root)) {
    //   cout<<"Stricky Tree"<<endl;
    // }
    // else
    //   cout<<"Not Strickly Tree"<<endl;
 // int count=nodeCount(root);
 // if (isComplete(root,0,count)) {
 //   cout<<"Complete";
 // }
 // else
 // cout<<"Not Complete"<<endl;
 // if (isSymmetric(root)) {
 //   cout<<"Tree Symmetric"<<endl;
 // }
 // else
 // cout<<"Tree Not Symmetric"<<endl;
 //cout<<"Even Chk: "<<even(root);











































































    delete root->right->left;
    delete root->right->right;
    delete root->left->right;
    delete root->left->left;
    delete root->right;
    delete root->left;
    delete root;
    return 0;
}
