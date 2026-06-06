#include <iostream>
using namespace std;
template<class T,class H>
void swap1(T&a,H&b)
{
	T temp=a;
	a=b;
	b=temp;
}






int main()
{
	int q=3,w=5;
	double e=3.5,t=6.95;
	string g("defination");
	string h("do not") ;
	swap1(q,w);
	swap1(e,t);
	swap1(g,h);
	cout<<q<<"\t"<<w<<endl;
	cout<<e<<"\t"<<t<<endl;
	cout<<g<<"\t"<<h<<endl;
return 0; 
}
