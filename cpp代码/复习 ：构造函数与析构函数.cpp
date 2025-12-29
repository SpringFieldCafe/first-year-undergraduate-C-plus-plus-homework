#include<iostream>
#include<algorithm>
#include<vector>
#include<string>
using namespace std;
class Time{
	public:
		Time(string s):str(s){cout<<s<<"  Constructor Called.\n";}
		~Time(){
			{cout<<str<<"  Destructor Called.\n";}
		}
	private:
		string str;
};
void test1()
{
	Time t1("ijk");
	Time t2("abc");
}
Time t5("edf");
void test2()
{
	Time t7("hu");
}
int main()
{
	test2();
	Time t3("1234");
	test1();
	Time* p1=new Time ("45");
	Time* p2=new Time ("67");
	Time t9("lll");
	delete p2;
	return 0;	
} 
/*  edf  Constructor Called
	hu Constructor Called
	hu Destructor Called
	1234 Constructor Called
	ijk Constructor Called
	abc Constructor Called
	abc Destructor Called
	ijk Destructor Called
	45 Constructor Called
	67 Constructor Called
	lll Constructor Called
	67 Destructor Called
	lll Destructor Called
	1234 Destructor Called
	edf Destructor Called*/
	
