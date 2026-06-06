#include<iostream>
#include<cmath>
#include<string>
using namespace std;
int main()
{
	string str="";
	char ch;
	int lower=0,upper=0;
	int math=0;
	int sign=0;
	for(int i=0;i<200&&cin>>ch;i++)
	{
		
		if(isalpha(ch))
		{
			if((int)ch>=65&&(int)ch<=96) {upper++;}
			if((int)ch>=97&&(int)ch<=128) {lower++;}
		}
		else if(ch>='0'&&ch<='9'){
			math++;
		}
		else {
			sign++;
		}
		str+=ch;
	}
	cout<<"个数："<<str.length()<<"  大写：" <<upper<<" 小写:"<<lower<<" 数字:"<<math<<" 其他:"<<sign<<"\n"; 
}

