#include <iostream>
#include <ctime>
using namespace std;
int  findtopsellingProduct(int *ptr2,int size){
  int *ptr=ptr2;
  int *end=ptr2+size;
  int temp=*ptr2;
  int count=0;
  for (;ptr<end;ptr++) {
    if(*ptr<temp){
      temp=*ptr;
    }
  }
  return temp;
}
int SecondBestSelling(int *ptr2,int size){
  int *ptr=ptr2;
  int *end=ptr2+size;
  int *ptr3=ptr2;
  int temp;
  for (;ptr<end;ptr++) {
    for (ptr3=ptr+1;ptr3<end;ptr3++) {
      if(*ptr>*ptr3){
        temp=*ptr;
        *ptr=*ptr3;
        *ptr3=temp;
      }
    }
  }
  int result=*(ptr2+1);
  return result;
}
int* sortByPopularity(int *ptr2,int size){
  int *ptr=ptr2;
  int *end=ptr2+size;
  int *ptr3=ptr2;
  int temp;
  for (;ptr<end;ptr++) {
    for (ptr3=ptr+1;ptr3<end;ptr3++) {
      if(*ptr>*ptr3){
        temp=*ptr;
        *ptr=*ptr3;
        *ptr3=temp;
      }
    }
  }
  int *ptr4=ptr2;
  return ptr4;
}
int main(int argc, char const *argv[]) {
  int size;
  cout<<"Enter Size of Inventory:";
  cin>>size;
  int *ptr=new int[size];
  int *ptr2=ptr;
  int *ptr3=ptr;
  int *temp=ptr;
  srand((time(0)));
  for (;ptr<(ptr2+size);ptr++) {
    *ptr=rand() % 100 + 1;
    cout<<*ptr<<endl;
  }
  int sum=0;
  for (;ptr3<(ptr2+size);ptr3++) {
    sum=sum+*ptr3;
  }
  cout<<"--------------------"<<endl;
 float avg;
  avg=sum/size;
  cout<<"Average Stock Level:"<<avg<<endl;
   ptr3=temp;
   int count=0;
   cout<<"Product Below Average:"<<endl;
  for (;ptr3<(ptr2+size);ptr3++) {
    if(*ptr3<avg){
      count++;
      cout<<*ptr3<<endl;
    }
  }
  cout<<"No of Product less then Average:"<<count<<endl;
  cout<<"--------------------"<<endl;
  ptr=temp;

  cout<<"Top Selling Product:"<<findtopsellingProduct(ptr,size)<<endl;
  cout<<"--------------------"<<endl;
  cout<<"Second Best Selling Product:"<<SecondBestSelling(ptr,size)<<endl;
  cout<<"--------------------"<<endl;
  int *temp2=sortByPopularity(ptr,size);
  int *end=temp2+size;
  for (;temp2<end;temp2++) {
    cout<<*temp2<<"\t";
  }
  delete ptr;

  return 0;
}
