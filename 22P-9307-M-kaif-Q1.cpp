#include <iostream>
#include <string>
using namespace std;
class node{
public:
  int data;
  node *next;
  node(int val){
    data=val;
    next=NULL;
  }
};
class Stack{
private:
  node* top;
public:
  Stack(){
    top=NULL;
  }
  void push(int val){
    node *n=new node(val);
    if (top==NULL) {
      top=n;
    }
    else{
      n->next=top;
      top=n;
    }
  }
  int pop(){
    if (top==NULL) {
    cout<<"Stack is Empty!"<<endl;
    }
    else
    {
      node* curr=top;
      top=top->next;
      int val=curr->data;
      delete curr;
      return val;
    }
  }
  void peek(){
    cout<<top->data;
  }
  int PostfixEvaluation(string s){
    for (size_t i = 0; i < s.length(); i++) {
      char c = s[i];
      if (s[i]==' ') {
        continue;
      }
        if (c=='*') {
          int b=pop();
          int a=pop();
          push(a*b);
        }
        else if (c=='/') {
          int b=pop();
          int a=pop();
          push(a/b);
        }
        else if (c=='+') {
          int b=pop();
          int a=pop();
          push(a+b);
        }
        else if (c=='-') {
          int b=pop();
          int a=pop();
          push(a-b);
        }
        else
        {
          int a = (s[i]-'0');
          push(a);
        }
    }
    if (top->next!=NULL) {
      cout<<"invalid Expression"<<endl;
      return -1;
    }
    else{
      return top->data;
    }
  }
};
int main(int argc, char const *argv[]) {
  Stack s1;
  string s="13+3*34/";
  cout<<s1.PostfixEvaluation(s);
  return 0;
}
