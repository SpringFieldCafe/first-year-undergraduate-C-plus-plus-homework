#include<iostream> 
using namespace std;
template<typename T>
inline void sort(T&a,T&b,T&c)
{
	for(int i=0;i<2;i++){
	if(a>b) {T temp=a;a=b;b=temp;}
	if(b>c) {T temp=b;b=c;c=temp;}
 }
}
int main()
{
	double i,j,k;
	cin>>i>>j>>k;
	sort(i,j,k);
	cout<<i<<" "<<j<<" "<<k<<"\n";
	return 0;
}
