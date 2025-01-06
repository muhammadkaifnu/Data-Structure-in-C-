#include<iostream>
using namespace std;
class A{
public:
       static int x;
       int y;
       static void print();
A() {
       x = 1; y= 5;
     cout << "Start\t" << x << "\t" << endl;
      }
~A() {
        cout << "End\t" << x << "\t" << y << endl;
}
};
int A::x=5;
void A::print(){
   cout<<"Static print Function X:"<<x<<endl;
}
int main() {
           A obj1,obj2,obj3;
           A::x++;
           obj2.x++;
           obj2.y++;
           obj1.y=obj2.y*2;
           obj3.y=obj2.x*3;
           obj2.y++;
           obj1.y=obj1.y - obj2.x;
           cout<<"x:"<<obj2.x<<endl;
           obj2.print();
          A::print();
}
