#include<iostream>
#include<cmath>
using namespace std;
int main()
{

	int maxi=0,maxj=0;
	int mini=0,minj=0;
	int n;
	cout<<"input n*n\n";
	cin>>n;
	int** p=new int* [n];
	for(int i=0;i<n;i++)
	{
		p[i]=new int [n];
	}
	cout<<"input the matrix:\n";
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++)
		{
			cin>>p[i][j];
		}
	}
	int max=p[0][0],min=p[0][0];
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++)
		{
			if(p[i][j]>max) {
			max=p[i][j];maxi=i;maxj=j;}
			if(p[i][j]<min) {
			min=p[i][j];mini=i;minj=j;}
		}
	}
	int a=0,b=0;
	for(int i=0;i<n;i++)
	{
		a+=p[i][i];
	}
	for(int i=n-1,j=0;i>=0;i--,j++)
	{
		b+=p[j][i];
	}
	cout<<"最大值："<<max<<"  下标："<<maxi<<" "<<maxj<<"\n"; 
	cout<<"最小值："<<min<<"  下标："<<mini<<" "<<minj<<"\n";
	cout<<"左对角线："<<a<<"  右对角线："<<b; 
	return 0;
	
}	
