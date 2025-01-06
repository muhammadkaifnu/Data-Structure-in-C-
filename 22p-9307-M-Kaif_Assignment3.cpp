#include <iostream>
using namespace std;
class Hash{
private:
  int cap;
  int n;
  int *arr;
  int count = 0;
public:
  Hash(){}
  Hash(int cap, int n){
    this->cap = cap;
    this->n = n;
    arr = new int[cap];
    for (size_t i = 0; i < n; i++) {
      arr[i] = -1;
    }
  }
  int hashValue(int k){
    return k % n;
  }
  int linearPro(int index){
    for (size_t i = index + 1; i < n; i++) {
      if (arr[i] == -1) {
        return i;
      }
    }
    for (size_t i = 0; i < index; i++) {
      if (arr[i] == -1) {
        return i;
      }
    }
    return -1;
  }
  void insert(int k){
    int val = hashValue(k);
    if (arr[val] == -1) {
      arr[val] = k;
    } else {
      int v = linearPro(val);
      if (v != -1) {
        arr[v] = k;
    }
  }
    count++;
    if(chkRehash()){
      Hash h2=Rehashing();
      n=h2.n;
      cap=h2.cap;
      for (size_t i = 0; i < n; i++) {
      arr[i]=h2.arr[i];
      }
    }
}
  int searching(int k){
    int v = hashValue(k);
    if (arr[v] == k) {
      cout << "Value Found ";
      return v;
    } else {
      for (size_t i = v + 1; i < n; i++) {
        if (arr[i] == k) {
          cout << "Value Found ";
          return i;
        }
      }
      for (size_t i = 0; i < v; i++) {
        if (arr[i] == k) {
          cout << "Value Found ";
          return i;
        }
      }
    }
    cout << "Value Not Found ";
    return -1;
  }
  bool chkRehash(){
    if (((count * 100) / n) >= 70) {
      return true;
    }
    return false;
  }
  Hash Rehashing(){
    Hash h2(cap * 2, n * 2);
    for (size_t i = 0; i < n; i++) {
      if (arr[i] != -1) {
        h2.insert(arr[i]);
      }
    }
    return h2;
  }
  int getCap(){
    return cap;
  }
  ~Hash(){
    delete[] arr;
  }
  void print(){
    for (size_t i = 0; i < n; i++) {
      cout<<arr[i]<<endl;
    }
  }
};
int main(int argc, char const *argv[]) {
  Hash h1(20, 4);
  h1.insert(5);
  h1.insert(6);
  h1.insert(7);
  h1.insert(8);
  h1.insert(10);
  h1.insert(11);
  Hash h2;
cout<<" At index"<<h1.searching(5)<<endl;
cout<<" At index"<<h1.searching(6)<<endl;
cout<<" At index"<<h1.searching(7)<<endl;
cout<<" At index"<<h1.searching(8)<<endl;

h1.print();
  return 0;
}
