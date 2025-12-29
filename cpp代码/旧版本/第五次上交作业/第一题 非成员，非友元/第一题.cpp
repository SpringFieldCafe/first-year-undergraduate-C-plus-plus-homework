#include<iostream>
using namespace std;
class complex{
	public:
		int R;
		int Z;
		complex(int r=0,int z=0):R(r),Z(z){}; 
		void display(){
			cout<<R<<"+"<<Z<<"i"<<endl;
		}
};
complex operator +(complex& c1,complex& c2)
{
	complex c3;
	c3.R=c1.R+c2.R;
	c3.Z=c1.Z+c2.Z;
	return c3;
}
int main()
{
	int a,b;
	cout<<"input the first complex "<<endl;
	cin>>a>>b; 
	complex c1(a,b);
	cout<<"input the second complex "<<endl;
	cin>>a>>b; 
	complex c2(a,b);
	complex c3=c1+c2;
	cout<<"the ans:"<<endl;
	c3.display();
}
