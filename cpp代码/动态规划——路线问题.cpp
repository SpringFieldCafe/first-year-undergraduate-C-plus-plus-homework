#include<iostream>
#include<algorithm>
#include<vector>
#include<string>
using namespace std;
int main()
{
	int m,n;
	cin>>m>>n;
	int** dp=new int* [m];
	for(int i=0;i<m;i++)
	{
		dp[i]=new int [n];
	}
	dp[0][0]=0;
	for(int j=1;j<n;j++)
	{
		dp[0][j]=1;
	}
	for(i;nt i=1;i<m;i++)
	{
		dp[i][0]=1;
	}
	for(int i=1;i<m;i++)
	{
		for(int j=1;j<n;j++)
		{
			dp[i][j]=dp[i-1][j]+dp[i][j-1];
		}
	}
	cout<<dp[m-1][n-1];
	return 0;	
} 
