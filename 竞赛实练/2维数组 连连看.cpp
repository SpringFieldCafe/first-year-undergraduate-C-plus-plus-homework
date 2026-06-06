#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int n, m,min,cnt=0;
	cin >>m>>n;
	if (m > n) min = n;
	else min = m;
	int **p = new int *[m];
	for (int i = 0; i <m; i++)
	{
		p[i] = new int[n];
	}
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cin >> p[i][j];
		}
	}
	for (int i = 0; i < min; i++)
	{
		for (int j = 0; j < min; j++)
		{
			int  k = p[i][j];
			int  t = p[j][i];
			if (i != j&&k==t)
			{
				cnt++;
			}
		}
	}
	cout << cnt/2;
    return 0;
}

