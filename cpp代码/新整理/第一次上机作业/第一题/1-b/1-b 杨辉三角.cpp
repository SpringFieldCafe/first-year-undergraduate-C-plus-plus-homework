#include<iostream>
using namespace std;

int main()
{
	int n,line,space,number;
	int number1[40][40]={};
	cin>>n;
	for(line=1;line<=n;line++)
	{
		for(space=1;space<=(n-line);space++)
		{
			cout<<"\t";
		}
		for(number=1;number<=line;number++)
		{
			if(number==1||number==line) cout<<(number1[line][number]=1);
		    else {
		    	if(line>=3) cout<<(number1[line][number]=number1[line-1][number-1]+number1[line-1][number]); 
			}
			cout<<"\t\t";
		}
		cout<<endl;
	}
	return 0;
}
