#include<iostream>
using namespace std;

int main()
{
	int n,j,i,total,t;
	cout<<"prlease enter the value of n";
	cin>>n;
	total=2*n-1;
	for(i=1;i<=n;i++)
	{
		for(j=n-i;j>=1;j--)
	{
		cout<<" ";
	}
	for(t=1;t<=2*i-1;t++)
	{
		cout<<"B";
	}
	cout<<endl;
	}
	return 0;
}
