#include <iostream>
using namespace std;

class List {
private:
    int *arr;
    int length;
    int cap;
    int *curr;

public:
    List(int size) {
        cap = size;
        arr = new int[size];
        curr = NULL;
        length = 0;
    }

    void print() {
        curr = arr;
        for (size_t i = 0; i < length; i++) {
            cout << *curr <<"\t";
            curr++;
        }
        cout<<endl;
    }

    void tail() {
        curr = arr + (length - 1);
    }

    void insert(int pos, int val) {
        tail();
        for (int i = length; i > pos; i--) {
            *(curr + 1) = *curr;
            back();
        }
        *(curr + 1) = val;
        length++;
    }

    void back() {
        curr--;
    }

    void update(int pos, int val) {
        curr = arr + pos;
        *curr = val;
    }

    int missing(int n) {
      int *curr = arr;
      for (int i = 1; i <= n; i++) {
          bool found = false;
          int *temp = arr;
          for (int j = 0; j < length; j++) {
              if (*temp == i) {
                  found = true;
                  break;
              }
              temp++;
          }
          if (!found) {
              return i;
          }
      }
      return 0;
  }
  void next(){
    curr++;
  }
  void remove(int pos){
    curr=arr+pos;
    for (size_t i = pos; i < length; i++) {
      *curr=*(curr+1);

      next();
    }
    length--;
  }
  void removeduplicate() {
    curr = arr;
    for (size_t i = 0; i < length; i++) {
        int* next = curr + 1;
        for (size_t j = i + 1; j < length;) {
            if (*curr == *next) {
                // Remove the duplicate at pointer next
                for (size_t k = j; k < length - 1; k++) {
                    *(arr + k) = *(arr + k + 1); // Shift elements to the left
                }
                length--; // Decrement the length
            } else {
                next++; // Move to the next element
                j++;    // Increment j only if removal doesn't occur
            }
        }
        curr++; // Move to the next element
    }
}
void Zero(){
  curr=arr;
  int *temp=arr;
  for (size_t i = 0; i < length; i++) {
    if (*temp==0) {
      curr=curr+i;
      for (size_t j = i; j < length; j++) {
        *(curr)=*(curr+1);
        curr++;
      }
      *(curr)=*temp;
    }
    temp++;
  }
}
void evenindex(){
  curr=arr;
  int jump=1;
  int *end=curr+length-1;
  for (size_t i = 0; i < length; i++) {
    curr=curr+ *curr;
    if(curr>=end){
      cout<<"Minum jump is "<<jump<<endl;
      return;
    }
    else{
      jump++;
    }
    curr++;
  }
  cout<<"Minimum jump is "<<jump<<endl;
}
int distinct(){
  curr=arr;
  int *next=NULL;
  int count=0;

  for (size_t i = 0; i < length; i++) {
  next=curr;
    count=0;
    for (size_t j = 0; j < length; j++) {
      if (*curr==*next) {
        // cout<<*curr<<"\t";
        count++;
      }
      next++;
    }
    if(count==1){
      cout<<*curr<<"\t";
    }

    curr++;
  }
}
  void rotate(){
    curr=arr;
    int temp;
    int* end=(arr+length-1);
    for (size_t i = 0; i < 2; i++) {
      temp=*arr;
      for (size_t j = 0; j < 5; j++) {
        *(curr+j)=*(curr+j+1);
      }
      *(curr+length-1)=temp;
    }
  }
};

int main() {
    List l(15);
    l.insert(0, 1);
    l.insert(1, 2);
    l.insert(2, 0);
    l.insert(3, 3);
    l.insert(4, 6);
    l.insert(5, 0);
    l.insert(6, 7);
    l.insert(7, 9);


    l.print();
    // // cout<<"__________________"<<endl;
    // l.removeduplicate();
    // l.evenindex();
    // l.print();
   l.distinct();
    // l.rotate();
    // l.Zero();
    // l.print();
    // cout << "Missing number: " << l.missing(10) << endl;
    return 0;
}
