#include <iostream>
using namespace std;
class node{
public:
  int data;
  node* next;
  node(int data){
    next=NULL;
    this->data=data;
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
  void push(int data){
    node* n=new node(data);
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
  val=curr->data;
   delete curr;
   return val;
 }
  }
  void peek(){
    cout<<top->data<<endl;
  }
  void display(){
    node* curr=top;
    while (curr!=NULL) {
      cout<<curr->data<<endl;
      curr=curr->next;
    }
  }
  void binaryToDecimal(){
    int count=0;
    int sum=0;
    int power=1;
  while (top!=NULL) {
      int r=pop();
      if (count==0) {
      power=1;
      sum=r*1;
      }
      else{
      power=1;
      for (size_t i = 0; i < count; i++) {
      power*=2;
      }
      sum+=(power*r);

    }
      power=1;
      count++;
    }
    cout<<"Decimal is:"<<sum<<endl;
  }

};
int main(int argc, char const *argv[]) {
  stack s1;
  int n;
  cout<<"Binary Number:"<<endl;
  for (size_t i = 0; i < 8; i++) {
    cin>>n;
    s1.push(n);
  }
  // s1.display();
  s1.binaryToDecimal();

  return 0;
}
