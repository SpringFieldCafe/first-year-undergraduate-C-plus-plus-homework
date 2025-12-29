#include<iostream>
using namespace std;
class A                                //A为基类
{
public:
	void f1();
	int i;
protected:
	void f2();
	int j;
private:
	int k;
};

class B : public A        //B为A的公用派生类
{
public:
	void f3();
protected:
	int m;
private:
	int n;
};
// B fact:   public:f1() i f3() protected: f2() j m private: n 
class C : public B              //C为B的公用派生类
{
public:
	void f4();
private:
	int p;
};
// C fact:   public:f1() i f3() f4()  protected:f2() j m private:  p
int main()
{
	A a1;                         //a1是基类A的对象
	B b1;                         //b1是派生类B的对象
	C c1;                         //c1是派生类C的对象
	return 0;
}

/*答案: （1） 只能通过用i 来引用基类A的成员，其他不行；
（2） f1 f2 都可以；
（3） i，j可以，k不行；
（4）  i可以，j，k不行,m,n不行，p不行
（5） f1  f3 f4 可以，f2不行
（6） f1 f2 f3 都可以 
int main()
{

    return 0;
}*/

