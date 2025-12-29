#include<iostream>
using namespace std;
class complex{
	private:
		int R;
		int Z;
	public:
		complex(int r=0,int z=0):R(r),Z(z){}; 
		void display(){
			cout<<R<<"+"<<Z<<"i"<<endl;
		}
		friend complex operator +(complex& i1,int& i2);
		friend complex operator +(int& i2,complex& i1);
		friend complex operator +(complex& i1,complex& i2);
};
complex operator +(complex& i1,int& i2){
	complex i3;
	i3.R= i1.R+i2;
	i3.Z= i1.Z;
	return i3;
}
complex operator +(int& i2,complex& i1){
	complex i3;
	i3.R= i1.R+i2;
	i3.Z= i1.Z;
	return i3;
}
complex operator +(complex& i1,complex& i2){
	complex i3;
	i3.R= i1.R+i2.R;
	i3.Z= i1.Z+i2.Z;
	return i3;
}
int main(){
	int i=8;
	complex c1(3,5);
	complex c2(4,9);
	complex c3=i+c1;
	complex c4=c1+i;
	complex c5=c3+c2;
	cout<<"8+3+5i=";
	c3.display();
	cout<<"3+5i+8=";
	c4.display();
	cout<<"11+5i+4+9i=";
	c5.display();
	return 0;
}
