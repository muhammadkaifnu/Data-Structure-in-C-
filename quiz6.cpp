#include <iostream>
using namespace std;
class A{
public:
  int n;
  int b;
  A(int n,int b){
    this->n=n;
    this->b=b;
  }
  void display(){
    cout<<"n:"<<n<<endl;
    cout<<"b:"<<b<<endl;
  }
  A operator ++()                             //   5 Operator OVerlading
  {
    ++n;
    ++b;
  }
  friend void Change(A& a); //            1
};
class B{
private:
  A *obj;   //                            4
  int c;
  int d;
public:
  B(int b,int n,int c,int d){
    obj=new A(b,n);//                      2
    this->c=c;
    this->d=d;
  }
  B operator ++(){
    Change(*obj);
  }
  void display(){
    obj->display();
    cout<<"C:"<<c<<endl;
    cout<<"D:"<<d<<endl;
  }
  void Change(A& obj) {//              2
    ++(obj.n);
    ++(obj.b);
    c*=2;
    d+=8;
  }
};
int main(int argc, char const *argv[]) {
  B obj(10,5,7,8);
  A objA(2,1);
  ++objA;
  ++obj;
  obj.display();
  objA.display();
  return 0;
}
