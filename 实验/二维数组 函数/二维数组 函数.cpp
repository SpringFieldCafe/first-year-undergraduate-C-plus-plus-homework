#include<iostream> 
using namespace std;
int main()
{
	int a[4][4]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
	int i,j;
/*for(j=0;j<4;j++){
	for(i=0;i<4;i++){
		cout<<a[j][i]<<"\t" ;
	}
   */	
int(*p)[4]=&a;
cout<<*p<<"\t";
	return 0;
}
