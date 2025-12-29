#include<bits/stdc++.h> 
using namespace std;
inline void sort(int& i,int& j)
{
	if(i<j) {
	int temp=i;i=j;j=temp;}
}
int main()
{
	int a,b;
	cin>>a>>b;
	sort(a,b);
	cout<<a<<" "<<b<<"\n";
}
