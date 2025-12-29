#include<bits/stdc++.h> 
using namespace std;
inline int sort(int a,int b,int c=0)
{
	int max;
	if(a<b) {
	if(b<c) max=c;
	else max=b;
	}
	else {
		if(a<c) max=c;
		else max=a;
	}
	return max;
}

int main()
{
	int m,n;
	cout<<"两个数：" <<"\n" ;
	cin>>m>>n;
	cout<<sort(m,n)<<"\n";
	int i,j,k;
	cout<<"三个数："<<"\n" ;
	cin>>i>>j>>k;
	cout<<sort(i,j,k)<<endl;
	return 0;
}
