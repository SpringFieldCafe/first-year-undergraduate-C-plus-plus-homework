#include<iostream>
#include<cmath>
#include<bitset>
using namespace std;
bitset<1> s;
class  Ctriangle{
	private:
		double a,b,c;
		double cycle,area,p;
	public:
		Ctriangle(){
			cout<<"input a,b,c\n";
			cin>>a>>b>>c;
			cycle=a+b+c;
			p=cycle/2;
			double a1=p*(p-a)*(p-b)*(p-c);
			if(a1>0)
			{
				s[0]=1;
				area=sqrt(abs(a1));
			}
			else {
				s[0]=0;
				cout<<"invaild triangle!\n";
			}
		}
		friend ostream& operator << (ostream& output,Ctriangle c)
		{
			if(s[0])
			{
				cout<<"perimeter:"<<c.cycle<<"\n"
				<<"area:"<<c.area<<"\n";
			}	
		}
};
int main(){
	Ctriangle c1;
	cout<<c1;
	return 0;
}
