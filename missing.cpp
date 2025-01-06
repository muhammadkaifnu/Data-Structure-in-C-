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


  void next(){
    curr++;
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
    // l.distinct();
    // l.rotate();
    l.Zero();
    l.print();
    // cout << "Missing number: " << l.missing(10) << endl;
    return 0;
}
