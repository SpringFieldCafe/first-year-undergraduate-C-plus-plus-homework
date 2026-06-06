#include<cstdio>
#include<algorithm>
#include<vector>
#include<iostream>
using namespace std;

int main(){
	int n,q,x,kase=1;
	vector<int> a(100);
	while(scanf("%d%d",&n,&q)==2&&n){
		printf("CASE# %d:\n",kase++);
		for(int i=0;i<n;i++) cin>>a[i];
		sort(a.begin(),a.end());
		while(q--){
			scanf("%d",&x);
			int p=lower_bound(a.begin(),a.end(),x)-a.begin();
			if(a[p]==x) printf("%d found at %d\n",x,p+1);
			else printf("%d not found\n",x);
		}
	}
	return 0;
} 
