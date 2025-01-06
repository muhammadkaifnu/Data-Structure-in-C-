#include<iostream>
using namespace std;
class node{
public:
    int data;
    node *next;
    node(int val){
        data = val;
        next = NULL;
    }
};

class list{
private:
    node *head;
    int length;
public:
    list(){
        head = NULL;
        length = 0;
    }

    void insert(int pos, int val){
        node *n = new node(val);
        if(pos == 1){
            n->next = head;
            head = n;
            length++;
        }
        else {
            node *curr = head;
            for(int i = 1; i < pos - 1; i++){
                curr = curr->next;
            }
            n->next = curr->next;
            curr->next = n;
            length++;
        }
    }

    void print(){
        node *curr = head;
        while(curr != NULL){
            cout << curr->data <<"->";
            curr = curr->next;
        }
        cout << "NULL" << endl;
    }

    void swape(){
      node* curr=head;
      int temp;
      while(curr!=NULL&& curr->next!=NULL){
        int temp=curr->data;
        curr->data=curr->next->data;
        curr->next->data=temp;
        curr=curr->next->next;
      }

    }
    void swapeNode(){
        node* curr = head;
        node* next;
        while(curr != NULL && curr->next != NULL){
             next = curr->next;
            curr->next = next->next;
            next->next = curr;
            if(curr == head)
                head = next;
            else{
                node* prev = head;
                while(prev->next != curr)
                    prev = prev->next;
                prev->next = next;
            }
            curr = curr->next;
        }
    }
    void removeduplicate(){
      node *curr=head;
      while(curr!=NULL&&curr->next!=NULL){
        if (curr->data==curr->next->data) {
          node *temp=curr->next;
          curr->next=temp->next;
          delete temp;
        }
        else{
          curr=curr->next;
        }
      }
    }
    void sort(){
      node*curr=head;
      node*forward=NULL;
      int temp;
      while (curr->next!=NULL) {
        forward=curr->next;
        while (forward!=NULL) {
          if (curr->data>forward->data) {
            temp=curr->data;
            curr->data=forward->data;
            forward->data=temp;
          }
          forward=forward->next;
        }
        curr=curr->next;
      }
    }
    void deleteless(){
      node* curr=head;
      node* next=NULL;
      while(curr->next!=NULL&&curr!=NULL){
        next=curr->next;
        if(curr->data<next->data){
          // node* temp=curr;


          delete curr;
          curr=next;
        }
        else{
          curr=curr->next;
        }
      }
    }
};

int main(){
    list head;
    head.insert(1, 8);
    head.insert(2, 7);
    head.insert(3, 10);
    head.insert(4, 1);
    // head.insert(5, 6);
    // head.insert(6, 5);
    // head.insert(7, 3);

    head.print();
    cout<<"--------------"<<endl;
     // head.swapeNode();
     // head.removeduplicate();
     // head.sort();
     head.deleteless();
    head.print();
    return 0;
}
