#include<iostream>
using namespace std;
inline int find(int* b)
{
	int e,i,h;
	cin>>i;
	if(i>b[4]){
	for(e=5;e<10;e++)
	{
	(b[e]==i)?h=e:h=-1;
	}
}
else if(i<b[4]){
		for(e=0;e<4;e++)
	{
	(b[e]==i)?h=e:h=-1;
	}
}
else  h=4;
	return h;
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

