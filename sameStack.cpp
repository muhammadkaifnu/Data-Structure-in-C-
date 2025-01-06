#include <iostream>
using namespace std;
class node{
public:
  int url;
  node* next;
  node(int url){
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
  void push(int url){
    node* n=new node(url);
    if (top==NULL) {
      top=n;
    }
    else{
    n->next=top;
    top=n;
  }
  }
int pop(){
    if (isempty()) {
      cout<<"Stack is Empty"<<endl;
    }
    else{
  int val;
  node* curr=top;
  top=top->next;
  val=curr->url;
   delete curr;
   return val;
 }
  }
  int peek(){
    return top->url;
  }
  void display(){
    node* curr=top;
    while (curr!=NULL) {
      cout<<curr->url<<endl;
      curr=curr->next;
    }
  }
  bool operator ==(stack &other){
    while (top!=NULL) {
      if (pop()!=other.pop()) {
        return false;
      }
    }
    return true;
  }
  void reverse(stack &other){
  if (!isempty()) {
    while (top!=NULL) {
      pop();
    }
  }
  node* curr=other.top;
  while (other.top!=NULL) {
    push(other.peek());
    other.top=other.top->next;
  }
  other.top=curr;
  }
  void max(){
    int max=0;
    if (top==NULL) {
      cout<<"Stack Empty";
      return;
    }
  }
};
int main(int argc, char const *argv[]) {
  stack s1,s2,s3;
  int choice;
  s1.push(1);
  s1.push(2);
  s1.push(3);
  s1.push(4);
  s3.push(1);
  s3.push(2);
  s3.push(3);
  s3.push(4);
  do {
    cout<<"[1] Check Equal"<<endl;
    cout<<"[2] Reverse"<<endl;
    cout<<"[0] Exit"<<endl;
    cin>>choice;
    if (choice==1) {
      if (s1==s2) {
        cout<<"Equal"<<endl;
      }
      else
      cout<<"Not Equal"<<endl;
    }
    else if(choice==2){
        cout<<"S1"<<endl;
      s1.display();
      s3.reverse(s1);
      cout<<"S3"<<endl;
      s3.display();
    }

  } while(choice!=0);
  s1.display();
  return 0;
}
