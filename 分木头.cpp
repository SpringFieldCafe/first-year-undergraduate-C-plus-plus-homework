#include<stdio.h>
#include<bits/stdc++.h>
#define maxnum 1000005
using namespace std;

long long n,k;
long long a[maxnum];

bool is_vaild(long long x){
	long long ans=0;
	if (x == 0) return false; 
	for(int i=1;i<=n;i++){
		ans+=a[i]/x; 
	}
	return ans>=k;
}

int main(){
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	
	long long l=0,r=100000001;
	long long mid;
	long long ans=0;
	
	while(l+1<r){
		mid=l+(r-l)/2;
		if(is_vaild(mid)) l=mid;
		else r=mid;
	}
	cout << l << endl; 
	return 0;
} 
