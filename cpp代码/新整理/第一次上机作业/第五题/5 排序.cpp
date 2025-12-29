#include<iostream>
using namespace std;
inline void rank(int* b,const int* q)
{
	int e,k,i;
	for(i=0;i<*q;i++)
	{
	for(e=0;e<*q-1;e++)
	{
		if(b[e]>b[e+1]) {k=b[e];b[e]=b[e+1];b[e+1]=k;}
	}
    }
for(e=0;e<*q;e++)
	cout<<b[e]<<" ";
}
int main()
{
int a[15]={0},enq[15]={0},bio[15]={0},i=0,t=0,j=0;
int*p=&t;int*q=&j;
for(i=0;i<10;i++)
{
	cin>>a[i];
	if(a[i]%2==0) bio[j++]=a[i];
    else enq[t++]=a[i];
}
rank(enq,p);
rank(bio,q);
	return 0;
}
