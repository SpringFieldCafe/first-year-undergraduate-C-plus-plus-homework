#include<iostream>
#include<cmath>
using namespace std;
class complex{
	public:
		double R;
		double Z;
		complex(double r=0,double z=0):R(r),Z(z){}; 
		void display(){
			cout<<R<<"+"<<Z<<"i"<<endl;
		}
		complex operator +(complex& c2)
		{
		complex c3;
		c3.R=R+c2.R;
		c3.Z=Z+c2.Z;
		return c3;
		}
		complex operator -(complex& c2)
		{
		complex c3;
		c3.R=R-c2.R;
		c3.Z=Z-c2.Z;
		return c3;
		}
		complex operator *(complex& c2)
		{
		complex c3;
		c3.R=R*c2.R-Z*c2.Z;
		c3.Z=Z*c2.R+R*c2.Z;
		return c3;
		}
		complex operator /(complex& c2)
		{
		complex c3;
		c3.R=(R*c2.R+Z*c2.Z)/(pow(c2.R,2)+pow(c2.Z,2));
		c3.Z=(Z*c2.R-R*c2.Z)/(pow(c2.R,2)+pow(c2.Z,2));
		return c3;
		}
};
int main()
{
	double a,b;
	cout<<"input the first complex "<<endl;
	cin>>a>>b; 
	complex c1(a,b);
	cout<<"input the first complex "<<endl;
	cin>>a>>b; 
	complex c2(a,b);
	complex c3=c1+c2;
	cout<<" + answer:"<<endl;
	c3.display();
	complex c4=c1-c2;
	cout<<" - answer:"<<endl;
	c4.display();
	complex c5=c1*c2;
	cout<<" * answer:"<<endl;
	c5.display();
	complex c6=c1/c2;
	cout<<" / answer:"<<endl;
	c6.display();
}
