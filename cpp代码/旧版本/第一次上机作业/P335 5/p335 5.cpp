#include<iostream>
using namespace std;
int main()
{
	char ch='0';
	cin>>ch;
	if((int)ch>=65&&(int)ch<=96) {ch+=32;cout<<ch<<endl;}
	else cout<<ch<<endl;
	return 0;
}
