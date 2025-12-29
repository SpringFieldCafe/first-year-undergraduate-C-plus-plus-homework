#include<iostream>
using namespace std;
class complex{
	private:
		double r;
		double z;
	public:
		complex(double r,double z):r(r),z(z){}
		complex() {r=0;z=0;}
		operator double(){return r;}
		complex(double a){
			r=a;
			z=0;
		}
		friend complex operator +(const complex &c1,const complex &c2)
		{
			return complex(c1.r+c2.r,c1.z+c2.z);
		}
		friend ostream& operator <<(ostream& output,complex& c)
		{
			output<<c.r<<"+"<<c.z<<"i\n";
		 	return output;
		} 
};
int main(){
	double a1,a2;
	cout<<"creat a complex,input r , i:\n";
	cin>>a1>>a2;
	complex c1(a1,a2);
	cout<<"input double:\n";
	double a3;
	cin>>a3;
	double a4=double(c1)+a3;
	cout<<a4<<"\n";
	cout<<"creat a complex,input r , i:\n";
	cin>>a1>>a2;
	cout<<"input double:\n";
	cin>>a3;
	complex c2(a1,a2);
	complex c3;
	c3=complex(a3)+c2;
	cout<<c3;
	return 0;
}
