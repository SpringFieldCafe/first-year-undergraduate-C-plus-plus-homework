/*#include<iostream>
using namespace std;
int main()
{
	int i,n,k=0;
	int a[100],t[100];
	cout<<"please input numbers:";
	for(i=0;i<100;i++){
		cin>>a[i];
		k++; 
		if(a[i]==0)           这个地方if判断应该在前面 cin后面 否则k会多读一次，导致最后输入的0参与运算产生错误
		break;
	}
	for(i=0,t[i]=0;i<k;i++){
	    while(a[i]!=1){
	        	if(a[i]%2==0){
		         	a[i]=a[i]/2;
		        }
		   else {
			    a[i]=(a[i]*3+1)/2; 
		   }
		t[i]++;
	    }cout<<t[i]<<endl;
	}return 0;
 }
*/

#include<iostream>
using namespace std;
int main()
{
	int i,n,k=0;
	int a[100],t[100];
	cout<<"please input numbers:";
	for(i=0;i<100;i++){
		cin>>a[i];
		if(a[i]==0)
		break;
        k++;
		
	
	}
	for(i=0,t[i]=0;i<k;i++){
	    while(a[i]!=1){
	        	if(a[i]%2==0){
		         	a[i]=a[i]/2;
		        }
		   else {
			    a[i]=(a[i]*3+1)/2; 
		   }
		t[i]++;
	    }cout<<t[i]<<endl;
	}return 0;
 }


