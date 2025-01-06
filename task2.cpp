#include <iostream>
using namespace std;
class node{
public:
  int val;
  node* next;
  node* prev;
  node(int val){
    this->val=val;
    next=prev=NULL;
  }
};
class List{
private:
  int length;
  node* head;
public:
  List(){
    head=NULL;
    length=0;
  }
  void insert(int pos,int val){
    if (pos<0) {
      cout<<"Invalid position"<<endl;
    }
    node* n=new node(val);
    if (head==NULL) {
      head=n;
    }
    else{
    node* curr=head;
    for (size_t i = 1; i < pos-1; i++) {
      curr=curr->next;
    }
    n->next=curr->next;
    if (curr->next!=NULL) {
      curr->next->prev=n;
    }
    curr->next=n;
    n->prev=curr;
  }
  length++;
}
void print(){
  node* curr=head;
  while (curr!=NULL) {
    cout<<curr->val<<"->";
    curr=curr->next;
  }
  cout<<"NULL"<<endl;
}
void split(){

  node* curr=head;
  bool oddd=true,evenn=false;
  while (curr!=NULL) {
    if (curr->val %2==0) {
      evenn=true;
    }
    else{
    oddd=false;
  }
    curr=curr->next;
  }
  if(evenn==false || oddd==true){
    List evenn;
    node* curr=head;
    int even=1;
    while (curr!=NULL) {
        evenn.insert(even,curr->val);
        even++;
      curr=curr->next;
    }
   evenn.print();
  }
  else if (oddd==false && evenn==true) {
      List l1,l2;
  node* curr=head;
  int even=1,odd=1;
  while (curr!=NULL) {
    if (curr->val%2==0) {
      l1.insert(even,curr->val);
      even++;
    }
    else{
      l2.insert(odd,curr->val);
      odd++;
    }
    curr=curr->next;
  }
  l1.print();
l2.print();
}

}
};
int main(int argc, char const *argv[]) {
  List l1;
  l1.insert(1,1);
  l1.insert(2,8);
  l1.insert(3,3);
  l1.insert(4,2);
  // l1.insert(5,5);
  // l1.insert(6,6);
  // l1.insert(7,7);
  // l1.insert(8,8);
  // l1.insert(9,9);
  l1.print();
  cout<<"---------------"<<endl;
  l1.split();

  return 0;
}
