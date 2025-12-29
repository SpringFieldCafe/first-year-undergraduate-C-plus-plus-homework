#include<iostream>
using namespace std;

int main()
{
int i=0,k=0;
char ch[50];
while(((ch[i]=cin.get())!='\n')&&i<49)
{
	k=i=++i;
}
for(k-=1;k>=0;k--)
{
	cout<<ch[k];
}
cout<<endl<<"该数为"<<i<<"位数"<<endl ;
	return 0;
}
