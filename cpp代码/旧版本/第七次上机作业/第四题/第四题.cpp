#include<iostream>
#include<cmath>
using namespace std;
class shape{
	public:
		virtual double countArea() =0;
		virtual void sumArea(shape* sh[]){
			for(int i=0;i<4;i++)
			{
				sum+=(sh[i]->countArea());
			}
		}
		void deplay()
		{
			cout<<sum<<"\n";
		}
	private:
		double sum=0;
}; 
class square:public shape{
	public:
		square(double a):a(a) {}
		double countArea()
		{
			return (pow(a,2));
		}
	private:
		double a;
}; 
class circle:public shape{
	public:
		circle(double r):radius(r){}
		double countArea()
		{
			return (3.14159*pow(radius,2));
		}
	private:
		double radius;
}; 
class rectangle:public shape{
	public:
		rectangle(double a,double b):a(a),b(b){}
		double countArea()
		{
			return(a*b);
		}
	private:
		double a,b;

}; 
class triangle:public shape{
	public:
		triangle(double a,double b,double c):a(a),b(b),c(c){p=(a+b+c)/2;}
		double countArea()
		{
			return(sqrt(p*(p-a)*(p-b)*(p-c)));
		}
	private:
		double a,b,c;
		double p;
}; 

int main()
{
	double r1;
	cout<<"input a circle's radius\n";
	cin>>r1;
	circle ci(r1);
	ci.countArea();
	double a2,b2;
	cout<<"input a rectangle's a,b\n";
	cin>>a2>>b2;
	rectangle re(a2,b2);
	re.countArea();
	double a3,b3,c3;
	cout<<"input a triangle's a,b,c\n";
	cin>>a3>>b3>>c3;
	triangle tri(a3,b3,c3);
	tri.countArea();
	double a4; 
    cout<<"input a square's a\n";
	cin>>a4;
	square sq(a4);
	sq.countArea();
	shape* sh[5];
	sh[0]=&ci;
	sh[1]=&re;
	sh[2]=&tri;
	sh[3]=&sq;
	sh[3]->sumArea(sh);
	cout<<"sum area:";
	sh[3]->deplay();
	return 0;
}
