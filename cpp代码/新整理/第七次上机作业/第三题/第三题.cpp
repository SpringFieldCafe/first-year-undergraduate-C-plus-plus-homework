#include<iostream>
#include<cmath>
using namespace std;
class shape{
	public:
		virtual void countArea() =0;
		virtual void printArea() =0;
}; 
class circle:public shape{
	public:
		circle(double r):radius(r){}
		void printArea(){
			cout<<area<<"\n";
		}
		void countArea()
		{
			area=3.14159*pow(radius,2);
		}
	private:
		double radius;
		double area;
}; 
class rectangle:public shape{
	public:
		rectangle(double a,double b):a(a),b(b){}
		void printArea(){
			cout<<area<<"\n";
		}
		void countArea()
		{
			area=a*b;
		}
	private:
		double a,b;
		double area;
}; 
class triangle:public shape{
	public:
		triangle(double a,double b,double c):a(a),b(b),c(c){p=(a+b+c)/2;}
		void printArea(){
			cout<<area<<"\n";
		}
		void countArea()
		{
			area=sqrt(p*(p-a)*(p-b)*(p-c));
		}
	private:
		double a,b,c;
		double p;
		double area;
}; 

int main()
{
	double r1;
	cout<<"input a circle's radius\n";
	cin>>r1;
	circle ci(r1);
	ci.countArea();
	cout<<"area:\n";
	ci.printArea(); 
	double a2,b2;
	cout<<"input a rectangle's a,b\n";
	cin>>a2>>b2;
	rectangle re(a2,b2);
	re.countArea();
	cout<<"area:\n";
	re.printArea(); 
	double a3,b3,c3;
	cout<<"input a triangle's a,b,c\n";
	cin>>a3>>b3>>c3;
	triangle tri(a3,b3,c3);
	tri.countArea();
	cout<<"area:";
	tri.printArea(); 
	return 0;
}
