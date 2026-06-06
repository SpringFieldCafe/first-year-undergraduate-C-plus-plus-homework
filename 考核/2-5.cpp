#include<iostream>
#include<bitset>
using namespace std;
const int maxn = 110;
int primes[maxn],pp=1;
bitset<maxn> st;
int main()
{
	int n = 100;
	int cnt = 0;
	for (int i = 2; i <= n; i++)
	{
		if (!st[i]) 
		{ primes[pp++] = i; cnt++; }
		for (int j = 1; primes[j] * i <=n; ++j)
		{
			st[primes[j] * i] = 1;
			if (i%primes[j] == 0) break;
		}
	}
	for (int i = 1; i < cnt+1; i++)
		cout << primes[i] << " ";
	cout << "\n";
    return 0;
}
