#include <iostream>
using namespace std;
class node{
public:
  node* next;
  node* prev;
  int Id;
  string name;
  float price;
  int quantity;
  node(int Id,string name,float price,int quantity){
    next=prev=NULL;
    this->Id=Id;
    this->name=name;
    this->price=price;
    this->quantity=quantity;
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
  void add(){
    int id;
    string name;
    float price;
    int quantity;
    cout<<"Product ID:"<<endl;
    cin>>id;
    cout<<"Product Name:"<<endl;
    cin>>name;
    cout<<"Product Price:"<<endl;
    cin>>price;
    cout<<"Product quantity:"<<endl;
    cin>>quantity;
    node * curr=head;
    node *n=new node(id,name,price,quantity);
    if (curr==NULL||n->Id<curr->Id) {
      n->next=head;
      if (head!=NULL) {
        head->prev=n;
      }
      head=n;
    }
    else{
    while (curr->next!=NULL && curr->next->Id<n->Id) {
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
    cout<<"Product Added Successfully"<<endl;
  }
  void print(){
    node* temp=head;
    if (temp==NULL) {
      cout<<"Inventory is Empty"<<endl;
      cout<<endl;
      return;
    }
    while (temp!=NULL) {
      cout<<"------------------"<<endl;
      cout<<"Product Id:"<<temp->Id<<endl;
      cout<<"Product Name:"<<temp->name<<endl;
      cout<<"Product Price:"<<temp->price<<endl;
      cout<<"Product Quantity:"<<temp->quantity<<endl;
      temp=temp->next;
      cout<<"------------------"<<endl;

    }
  }
  void Remove(int Id){
    node *curr=head;
    node *slow=NULL;
    if (head==NULL) {
      cout<<"List is Empty"<<endl;
    }
    else if (head->Id==Id) {
    node *temp=head;
    head=temp->next;
    if (temp->next!=NULL) {
      temp->next->prev=temp->prev;
    }
    }
    else{
    while (curr!=NULL) {
    if (curr->Id==Id) {
      node *temp=curr;
    slow->next=temp->next;
    if (temp->next!=NULL) {
        temp->next->prev=slow;
      }
      delete temp;
      break;
    }
    slow=curr;
    curr=curr->next;
    }
  }
  length--;
  cout<<"Item Deleted!!"<<endl;
  }
  void update(){
    node* temp=head;
    if (temp==NULL) {
      cout<<"Inventory is Empty"<<endl;
      return;
    }
    else{
      float price;
      int id;
      cout<<"Enter Id:"<<endl;
      cin>>id;
      cout<<"Enter Price:"<<endl;
      cin>>price;
      bool find=false;
      while (temp!=NULL) {
        if (temp->Id==id) {
          find=true;
        }
        temp=temp->next;
      }
      if(find==false){
        cout<<"Product not find"<<endl;
      }
      else{
        temp=head;
      while (temp->Id!=id) {
        temp=temp->next;
      }
      temp->price=price;
      cout<<endl;
        cout<<"Product Updated"<<endl;
    }
    }
  }
  void find(){
    node *temp=head;
    if (temp==NULL) {
      cout<<"Inventory is empty"<<endl;
      cout<<endl;
      return;
    }

    else{
      int id;
      cout<<"Enter Id to find Product:"<<endl;
      cin>>id;
      bool find=false;
      while (temp!=NULL) {
        if (temp->Id==id) {
          find=true;
        }
        temp=temp->next;
      }
      if(find==false){
        cout<<"Product not find"<<endl;
      }
      else{
        temp=head;
      while (temp->Id!=id) {
        temp=temp->next;
      }
      cout<<"Product Id:"<<temp->Id<<endl;
      cout<<"Product Name:"<<temp->name<<endl;
      cout<<"Product Price:"<<temp->price<<endl;
      cout<<"Product Quantity:"<<temp->quantity<<endl;
    }
  }
  }
};
int main(int argc, char const *argv[]) {
  List l1;
  int choice;
  do {
    cout<<"[1]Add Item to Inventory"<<endl;
    cout<<"[2]Print Items"<<endl;
    cout<<"[3]Remove Items"<<endl;
    cout<<"[4]Update Price"<<endl;
    cout<<"[5]Find Product"<<endl;
    cout<<"[0]Exit"<<endl;
    cout<<"your Choice:";
    cin>>choice;
    if (choice==1) {
      l1.add();
      cout<<endl;
    }
    else if (choice==2) {
      l1.print();
      cout<<endl;
    }
    else if(choice==3){
      int id;
      cout<<"Enter Id to Remove:"<<endl;
      cin>>id;
      l1.Remove(id);
      cout<<endl;
    }
    else if (choice==4) {

    l1.update();
    }
    else if (choice==5) {
      l1.find();
    }
  } while(choice!=0);
  return 0;
}
