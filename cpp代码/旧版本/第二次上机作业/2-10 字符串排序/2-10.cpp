#include<bits/stdc++.h> 
using namespace std;
inline void sort(string* st)
{
	string temp;
	for(int i=0;i<5;i++)
	{
	   for(int j=0;j<4;j++)
	   {
	   	if(st[j].size()>st[j+1].size())  {
		   temp=st[j];st[j]=st[j+1];st[j+1]=temp;
	     }
	   }
	}
}
int main()
{
	string s[5];
	cout<<"ÒÀ´ÎÊäÈë"<<endl;
	for(int i=0;i<5;i++)
	{
		cin>>s[i];
	 } 
    sort(s);
    for(int i=0;i<5;i++)
    {
    	cout<<s[i]<<"  "; 
	}
	return 0;
}
