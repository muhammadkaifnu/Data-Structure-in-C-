#include <iostream>
using namespace std;
class node{
public:
  node* next;
  node* prev;
  int data;
  node(int val){
    next=prev=NULL;
    data=val;
  }
};
class List{
private:
  node *head;
  int length;
public:
  List(){
    head=NULL;
    length=0;
  }
  void insert(int pos, int val) {
    node* n = new node(val);
    if (pos == 1) {
        if (head != NULL) {
            n->next = head;
            head->prev = n;
        }
        head = n;
    } else {
        node* curr = head;
        for (size_t i = 1; i < pos - 1 && curr != NULL; i++) {
            curr = curr->next;
        }
        if (curr != NULL) {
            n->next = curr->next;
            n->prev = curr;
            if (curr->next != NULL) {
                curr->next->prev = n;
            }
            curr->next = n;
        } else {
            cout << "Invalid position\n";
            delete n; // Deleting the node to avoid memory leak
            return;
        }
    }
    length++;
}

  void print(){
    node* curr=head;
    while(curr!=NULL){
      cout<<curr->data<<"->";
      curr=curr->next;
    }
  }
  void sort(){
    node* curr=head;
    node* next=NULL;
    while(curr->next!=NULL){
      next=curr->next;
      while(next!=NULL){
        if (curr->data > next->data) {
          int temp=curr->data;
          curr->data=next->data;
          next->data=temp;
        }
        next=next->next;
      }
      curr=curr->next;
    }
  }
  void reverse(){
    node * curr=head;
    node* back=NULL;
    node* forward=NULL;
    while(curr!=NULL){
      forward=curr->next;
      curr->next=back;
      // if(curr->next=NULL){
      //
      // }
      curr->prev=forward;
      back=curr;
      curr=forward;
    }
    head=back;
  }
    void removeDuplicate(){
    node* curr=head;
    node* forward;
    while(curr!=NULL&&curr->next!=NULL){
      forward=curr->next;
      while (forward!=NULL) {
        if(curr->data==forward->data){
          node* temp=forward;
        forward=forward->next;
          if(temp->prev!=NULL){
          curr->next=temp->next;
          }
          else{
              head=temp->next;
          }
          if(temp->next!=NULL){
            temp->next->prev=curr;
          }
          delete temp;
        }
      else
        forward=forward->next;
      }
      curr=curr->next;
    }
  }

};
int main(int argc, char const *argv[]) {
  List l1;
  l1.insert(1,8);
  l1.insert(2,8);
  l1.insert(3,9);
  l1.insert(4,9);
  l1.print();
  // l1.sort();
  // l1.reverse();
  l1.removeDuplicate();
  cout<<endl;
  l1.print();
  return 0;
}
