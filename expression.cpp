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
  int exp(string s){
    stack s2;
    for (size_t i = 0; i < s.length(); i++) {
      if (s[i]=='*') {
        int n2=s2.pop();
        int n1=s2.pop();
        s2.push(n1*n2);
      }
      else if (s[i]=='+') {
        int n2=s2.pop();
        int n1=s2.pop();
        s2.push(n1+n2);
      }
      else if (s[i]=='-') {
        int n2=s2.pop();
        int n1=s2.pop();
        s2.push(n1-n2);
      }
      else if (s[i]=='/') {
        int n2=s2.pop();
        int n1=s2.pop();
        s2.push(n1/n2);
      }
      else{
       int data = stoi(string(1, s[i]));
       s2.push(data);
     }
    }
    if (s2.top->next==NULL) {
      return s2.top->url;

    }
    else{
      cout<<"Expression is invalid"<<endl;
      return -1;
  }
  }
};
int main(int argc, char const *argv[]) {
  string d="82 6/+";
  stack s1;
  cout<<s1.exp(d);
  return 0;
}
