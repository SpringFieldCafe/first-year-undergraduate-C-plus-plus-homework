#include <iostream>
using namespace std;
class Student
{public:
Student(int n,float s):num(n),score(s){ }
void change(int n,float s){num=n;score=s;}   //下列均为正常函数不可以被常对象调用 
void display( ){cout<<num<<" "<<score<<endl;}
private:
int num;
float score;
};
int main( )
{const Student stud(101,78.5);
stud.display( );
stud.change(101,80.5);
stud.display( );
return 0;
}
