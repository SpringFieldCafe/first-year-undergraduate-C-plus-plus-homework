#include<iostream>
using namespace std;
inline int find(int* b)
{
	int e,i;
	cin>>i;
	for(e=0;e<10;e++)
	{
		if(i==b[e]) return e;
	}
	return -1;
}

int main()
{
int a[10],i=0;
for(i=0;i<10;i++)
{
	cin>>a[i];
}
cout<<"the position is "<<find(a)<<endl;
	return 0;
}
