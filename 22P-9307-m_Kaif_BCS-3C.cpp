#include <iostream>
using namespace std;
class list{
private:
  int cap;
  int length;
  int *curr;
  int *arr;
public:

  list(int size){
    cap=size;
    arr=new int[size];
    curr=NULL;
    length=0;
  }
  void next(){
    curr++;
  }
  int Length(){
    return length;
  }
  void start(){
    curr=arr;
  }
  void tail(){
    curr=arr+(length-1);
  }
  bool isempty(){
    if(length<cap){
      return true;
    }
     else{
       return false;
     }
  }
  int isfull(){
    if(length==cap){
      return 0;
    }
      else {
        return 1;
      }
  }
  void back(){
    curr--;
  }
  void insertatEnd(int val){
    if(isfull()==0){
      cout<<"Array is Full"<<endl;
    }
    else if(isempty()){
      start();
      for (size_t i = 0; i < cap; i++) {
        curr++;
      }
      *curr=val;
      length++;
    }
  }
  void insert(int pos,int val){
    if(length==cap){
      cout<<"Array is Full"<<endl;
    }
    else if(pos<0||pos>length){
      cout<<"Invalid Postion"<<endl;
    }
    else{
    tail();


    for (size_t i = length; i>pos; i--) {
      *(curr+1)=*curr;
      back();
    }
    *(curr+1)=val;
    length++;
  }
}

  void print(){
      for(int i=0;i<length;i++){
          cout<<arr[i]<<endl;
      }
  }
  void remove(int pos){
    if(length==0){
    cout<<"List is Empty"<<endl;
    }
    else if(pos<0||pos>length){
      cout<<"Invalid Postion"<<endl;
    }
    else{
    curr=arr+pos;
    for (size_t i = pos; i < length; i++) {
      *curr=*(curr+1);

      next();
    }
  }
    length--;
  }
  int get(int pos){
    if(length==0){
      cout<<"List is Empty"<<endl;
    }
    else{
    curr=arr+pos;
    return *curr;
  }
  }
  void update(int pos,int val){
    if(length==0){
      cout<<"List is Empty"<<endl;
    }
    curr=arr+pos;
    *curr=val;
  }
  bool found(int val){
    if(length==0){
      cout<<"length is Empty"<<endl;
    }
    else{
    start();
    for (size_t i = 0; i <length; i++) {
      if (*curr==val) {
        return true;
      }
      curr++;
    }
    return false;
  }
  }
  void copy(list &other){
    for (size_t i = 0; i < other.length; i++) {
      insert(i,other.get(i));
    }
  }
void reverse(){
  curr=arr+length-1;
  for (size_t i=0; i < length; i++) {
    cout<<*curr<<endl;
    curr--;
  }
}
  void clear(){
    length=0;
  }
  void SortAsc(){
    start();
    int *temp=arr;
    int curr2;
    int *end=arr+length;
    for (size_t i = 0; i < length; i++) {
      for (temp=curr+1;temp<end;temp++) {
        if(*curr>*(temp)){
          curr2=*curr;
          *curr=*temp;
          *temp=curr2;
        }
      }
      curr++;
    }
  }
  void insertAtEnd(int val) {
    if (length==0) {
        cout << "Array is Full" << endl;
    } else {
        arr[length] = val;
        length++;
    }
}

  ~list(){
    delete [] arr;
  }
};

int main() {
    list l1(5); //create list
    for (size_t i = 0; i < 5; i++) {//insert Value in The List
      l1.insert(i,i+1);
    }
    cout<<"List 1 after Insertion"<<endl;
    l1.print();//print liast
    list l2(5);//list 2
    l2.copy(l1);//copy list 2 from list 1
    cout<<"---------"<<endl;
    cout<<"List 2 After Copy"<<endl;
    l2.print();
    l1.remove(2);
    cout<<"---------"<<endl;
    cout<<"List 1 After Removing Value at index 2"<<endl;
    l1.print();//print list
    cout<<"---------"<<endl;
    cout<<"Find val 2 in List 1"<<endl;
    if(l1.found(2)){      //find element from L1
     cout<<"Number found"<<endl;
   }
   else{
     cout<<"Not found"<<endl;
   }
    cout<<"---------"<<endl;
    cout<<"Update Element in List 1"<<endl;
    l1.update(1,10);
    l1.print();//print list after UPdate
    cout<<"---------"<<endl;
    cout<<"Get Element from list"<<endl;
    cout<<"Get Val at 4 index:"<<l1.get(1)<<endl;//get val at 1 Postion
    cout<<"---------"<<endl;
    cout<<"Length of the is List:"<<l1.Length()<<endl;//get length
    cout<<"---------"<<endl;
    cout<<"Clear List"<<endl;
    l1.clear();
    return 0;
}
