#include <iostream>
using namespace std;
class A
{public:
   A( ){a=0;b=0;} //A1
   A(int i){a=i;b=0;} //A2
   A(int i,int j){a=i;b=j;} //A3
   void display( ){cout<<"a="<<a<<" b="<<b;}
private:
   int a;
   int b;
 };

class B  : public A
{public:
   B( ){c=0;}  //B1
   B(int i):A(i){c=0;} //B2
   B(int i,int j):A(i,j){c=0;} //B3
   B(int i,int j,int k):A(i,j){c=k;} //B4
   void display1( )
{display();
     cout<<" c=" <<c<<endl;
}
   private:
int c;
};
//public: A三个构造函数及display B四个构造函数及display1 private: c 
int main( )
{   B b1; //B1
    B b2(1); //A2及B2 
    B b3(1,3); //A3及B3 
    B b4(1,3,5); //A3及B4 
    b1.display1( ); // 此时调用A1构造了临时A类 a=0 b=0 c=0 
    b2.display1( ); // a=1 b=0 c=0 
    b3.display1( ); // a=1 b=3 c=0 
    b4.display1( ); // a=1 b=3 c=5 
return 0;
}

