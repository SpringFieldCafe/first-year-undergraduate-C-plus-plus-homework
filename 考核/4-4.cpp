#include<iostream>
#include<cmath>
using namespace std;
class triangle{
	public:
		triangle() {
			while(cout<<"input a b c:\n",cin>>a>>b>>c){
				p=(a+b+c)/2;
				if((p*(p-a)*(p-b)*(p-c))<=0) {
					cout<<"invaild!\n";
				}
				else {
					area=sqrt(p*(p-a)*(p-b)*(p-c));
					break;
				}
			}
		}
		void judgement(){
			cout<<"area:"<<area<<"\n";
			if((!(a==b&&a==c&&b==c))&&((a==b||a==c||b==c))){
				cout<<"等腰三角形\n";
			}
			else if(a==b&&a==c&&b==c){
				cout<<"等边三角形\n";
			}
			else cout<<"一般三角形\n";
		}
	private:
		double a=1,b=1,c=1;
		double p;
		double area;
}; 
int main()
{
	triangle tri;
	tri.judgement();
	return 0;
	
}	
