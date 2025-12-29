#include<iostream>
using namespace std;
int main()
{
	int n=0,i=3,total=0;
	int a[5],b[5]={0};
	cin>>n;
	a[3]=n/1000;
	a[2]=(n-a[3]*1000)/100;
	a[1]=(n-a[3]*1000-a[2]*100)/10;
	a[0]=n-(a[3]*1000)-(a[2]*100)-(a[1]*10);
	for(;i>=0;i--)
	{
		cout<<a[i]<<(i?"+":"=");
		total+=a[i];
	}
	cout<<total<<endl; 
	return 0;
}
