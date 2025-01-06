#include <iostream>
using namespace std;
class Heap{
private:
  int cap;
  int *arr;
  int n;
public:
  Heap(int cap){
    this->cap=cap;
    n=cap;
    arr=new int[cap];
  }
  
};
