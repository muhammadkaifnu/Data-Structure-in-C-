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
    void remove(int pos){
        node *curr=head;
        node *prev;
        if(pos==1){
            head=curr->next;
            delete curr;
        }
        else {
        for(int i=1;i<pos;i++){
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        delete curr;
        }
        length--;
    }
    void update(int pos,int val){
        node *curr=head;
        for(int i=1;i<pos;i++){
            curr=curr->next;
        }
        curr->data=val;
    }
    int get(int pos){
        node *curr=head;
        for(int i=1;i<pos;i++){
            curr=curr->next;
        }
        return curr->data;
    }
    void Chk(){
        node *curr=head;
        int even=0,odd=0;
        for(int i=1;i<=length;i++){
            if(curr->data % 2==0){
                even++;
            }
            else {
                odd++;
            }
            curr=curr->next;
        }
        cout<<"Total even are :"<<even<<endl;
        cout<<"Total odd are :"<<odd<<endl;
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


};

int main(){
    list head;
    head.insert(1, 7);
    head.insert(2, 9);
    head.insert(3, 10);
    head.insert(4, 2);
    head.insert(5, 6);
    head.insert(6, 5);
    head.print();
    cout<<"--------------"<<endl;
     // head.reverse();
     // cout<<"Reversed list"<<endl;
     // head.print();
     // head.reversenth(3);

     head.swapeNode();
    head.print();
    return 0;
}
