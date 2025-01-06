#include <iostream>
using namespace std;
void print(int arr[],int size);
void swape(int arr[],int size){
int *ptr1=arr;
int *ptr2=arr;
for (  ; ptr1<ptr2+size; ptr1++) {
    if ((*ptr1%2==0)&&(*(ptr1+1)%2!=0)) {
    int temp=*ptr1;
    *ptr1=*(ptr1+1);
    *(ptr1+1)=temp;
    }
    else if ((*ptr1%2!=0)&&(*(ptr1+1)%2==0)){
      int temp=*ptr1;
      *ptr1=*(ptr1+1);
      *(ptr1+1)=temp;
    }
    ptr1++;
}
print(arr,size);
}
void print(int arr[],int size){
  int *ptr=arr;
  int *ptr2=arr;
  for (;ptr<ptr2+size;ptr++) {
    cout<<endl;
    cout<<*ptr<<endl;
  }
}
void reverse(int arr[],int size){
  int *ptr=arr;
  int *ptr2=arr;
  int arr2[6];
  int *temp=arr2;
  for (ptr=(ptr2+(size-1));ptr>=ptr2;ptr--) {
    cout<<*ptr<<endl;
    *temp=*ptr;
    temp++;
  }
  int *ptr5=arr2;
  int *ptr4=arr;
  int count=0;
  for (size_t i = 0; i < size; i++) {
    if (*(ptr5+i)== *(ptr4+i)) {
      count++;
    }
  }
  if (count==size) {
    cout<<"Palidrome"<<endl;
  }
  else{
    cout<<"Not"<<endl;
  }
  print(arr2,6);
}
void Delete(int arr[],int size){
  int *ptr=arr;
  int *ptr2=arr;
  int n=1;
  for (;ptr<ptr2+size;ptr++) {
    if (*ptr==n) {
      for (int *head=ptr;head<(ptr+(size-1));head++) {
        *ptr=*(head+1);

      }
      size--;
      break;
    }

  }
  print(arr,size);
}
void Merge(int arr[],int arr2[],int size){
  int *ptr=arr;
  int *ptr2=arr2;
  int arr3[size];
  int *ptr3=arr3;
  for (size_t i = 0; i < size; i++) {
    *(ptr3+i)=*(ptr+i);
  }
  for (size_t i = 0; i < size; i++) {
        *(ptr3 + 6 + i) = *(ptr2 + i);
    }
  print(arr3,size);
}
int main(int argc, char const *argv[]) {
  int size=6;
  int size2=4;
  int arr[size]={1,2,2,4,5,6};
  int arr2[size2]={7,8,9,10};
  int totalsize=size+size2;
  // Merge(arr,arr2,totalsize);
  //
  swape(arr,size);
  // reverse(arr,size);
  // Delete(arr,size);
  return 0;
}
