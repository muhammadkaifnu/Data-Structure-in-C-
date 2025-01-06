#include <iostream>
using namespace std;
class Node{
public:
 string song;
 Node *next;
 Node(string song){
   this->song=song;
   next=NULL;
 }
};
class List{
private:
  Node *head;
  int length;
public:
  List(){
    head=NULL;
    length=0;
  }
  void add(string song){
    Node * n=new Node(song);
    if (head==NULL) {
        head=n;
        head->next=head;
}
else{
  Node* curr=head;
  n->next=head;
  while (curr->next!=head) {
    curr=curr->next;
  }
  curr->next=n;
  head=n;
}

    length++;
  }
  void print(){
    Node* temp = head;
    if (head == NULL) {
        cout << "List is Empty" << endl;
        cout<<endl;
        return;
    }
      cout<<"-------------Song List-------------"<<endl;
    do {

        cout << "Song Name: " << temp->song << endl;
        temp = temp->next;
        cout<<"--------------------------"<<endl;
    } while (temp != head);
}
void remove(){
  Node* curr=head;
  Node *slow=NULL;
  if (head==NULL) {
    cout<<"List Empty"<<endl;
    return;
  }
  else if (head->next==head) {
    delete curr;
    head=NULL;
  }
  else{
  while (curr->next!=head) {
  slow=curr;
  curr=curr->next;
  }
  slow->next=curr->next;
  delete curr;
}
  length--;
}
};
int main(int argc, char const *argv[]) {
  List l1;
int choice;
do {
  cout<<"[1]Add Song"<<endl;
  cout<<"[2]Display Songs"<<endl;
  cout<<"[3]Remove Song"<<endl;
  cout<<"[0]Exit"<<endl;
  cout<<"your Choice:";
  cin>>choice;
  if (choice==1) {
  string song;
  cout<<"Song Name:"<<endl;
  cin>>song;
  l1.add(song);
  }
  else if (choice==2) {
    l1.print();
  }
  else if (choice==3) {
    l1.remove();
  }
} while(choice!=0);
  return 0;
}
