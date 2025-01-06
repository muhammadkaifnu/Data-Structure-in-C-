#include <iostream>
using namespace std;
class node{
public:
  string data;
  node* next;
  node(string val){
    this->data=val;
    next=NULL;
  }
};
class heap{
private:
  int cap;
  int n;
  node **table;
public:
  heap(int c,int num){
    cap=c;
    n=num;
    table=new node*[n];
    for (size_t i = 0; i < n; i++) {
      table[i]=NULL;
    }
  }
  ~heap(){
    for (size_t i = 0; i < n; i++) {
      delete table[i];
    }
  }
  int hash(int k){
    return k%n;
  }
  void insert(int k){
    int val=hash(k);
    if (table[val]==NULL) {
      node* curr=new node(k);
      table[val]=curr;
    }
    else{
    node *curr=table[val];
    node* temp=new node(k);
    while (curr->next!=NULL) {
      curr=curr->next;
    }
    curr->next=temp;
  }
  }
  bool Srch(int k){
    int val=hash(k);
    node*curr=table[val];
    while (curr!=NULL) {
      if (curr->data==k) {
        cout<<curr->data<<endl;
        return true;
      }
      curr=curr->next;
    }
    cout<<"Val Not Found"<<endl;
    return false;
  }
};
int main(int argc, char const *argv[]) {
  heap h(10,10);
  h.insert(20);
  h.insert(50);
  h.Srch(50);
  return 0;
}
