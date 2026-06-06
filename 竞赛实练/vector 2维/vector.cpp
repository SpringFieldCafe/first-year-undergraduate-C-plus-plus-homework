#include<algorithm>
#include<vector>
#include<iostream>
using namespace std;
int n;
int main()
{
	vector<int> pile[30];
	int a, b;
	cin >> n;
	for (int a = 0; a < n; a++)
	{
		for (int b = 0; b <5; b++)
		pile[a].push_back([a][b]);
	}
	for (int a = 0; a < n; a++) {
		for (int b = 0; b < pile[b].size(); b++)
		cout << pile[a][b]<<"\t";
	}
    return 0;
}
