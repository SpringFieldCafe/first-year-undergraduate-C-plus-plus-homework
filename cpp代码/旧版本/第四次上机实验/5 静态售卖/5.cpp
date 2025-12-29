#include<iostream>
using namespace std;
class sold{
	private:
		int num;
		int quantity;
		double price;
		double sum=0;
	public:
		static double sums;
		static double discount;
		static int total;
		static double average;
		sold(int n,int q,double p):num(n),quantity(q),price(p){
			if(q>10) sum=(price*discount*0.98*q);
			else sum=(price*discount*q);
			sums=sums+sum;
			total=total+quantity;
		}
		static void ave(){
			average=sums/total;
		}
		static void display(){
			cout<<"today's average income:"<<endl<<average<<endl;
		}
};
double sold::discount=0;
int sold::total=0;
double sold::sums=0;
double sold::average=0;
int main()
{
	double dis;
	cout<<"today's discount:"<<endl;
	cin>>dis;
	sold::discount=dis;
	sold s1(101,5,23.5),s2(102,12,24.56),s3(103,100,21.5);
	cout<<"today's income:"<<"\n"<<sold::sums<<endl;
	s1.ave();
	s1.display();
	return 0;
}
