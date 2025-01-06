#include <iostream>
using namespace std;
class node{
public:
  string url;
  node* next;
  node(string url){
    next=NULL;
    this->url=url;
  }
};
class stack{
private:
  node* top;
public:
  stack(){
    top=NULL;
  }
  bool isempty(){
    if (top==NULL) {
      return true;
    }
    else
    return false;
  }
  void push(string url){
    node* n=new node(url);
    if (top==NULL) {
      top=n;
    }
    else{
    n->next=top;
    top=n;
  }
  }
  string pop(){
    if (isempty()) {
      cout<<"Stack is Empty"<<endl;
    }
    else{
  string val;
  node* curr=top;
  top=top->next;
  val=curr->url;
   delete curr;
   cout<<val<<endl;
   return val;
 }
  }
  void peek(){
    cout<<top->url<<endl;
  }
  void display(){
    node* curr=top;
    while (curr!=NULL) {
      cout<<curr->url<<endl;
      curr=curr->next;
    }
  }
};
int main() {
  stack Backward,forward;
  int choice;
  do {
    cout<<"[1] Vist page"<<endl;
    cout<<"[2] Forward Navigate"<<endl;
    cout<<"[3] BackWard Navigate"<<endl;
    cout<<"[0] Exit"<<endl;
    cin>>choice;
    if (choice==1) {
      string url;
      cout<<"Enter URL:";
      cin>>url;
      Backward.push(url);
    }
    else if (choice==3) {
      forward.push(Backward.pop());
    }
    else if (choice==2) {
      Backward.push(forward.pop());
    }
  } while(choice!=0);
  return 0;
}
