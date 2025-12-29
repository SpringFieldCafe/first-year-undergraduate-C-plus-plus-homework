#include<iostream>
#include<string>
using namespace std;
class syste{
	private:
		string name;
		string password;
	public:
		syste(){name="wangming";password="20170002";}
		void response(const string& na,const string& pd)
		{
			if(pd==password&&na==name){
				cout<<"successfully log in\n"; 
			}
			else cout<<"fail!\n";
		}
};
int main(){
	string na;
	string pd;
	cin>>na>>pd;
	syste s1;
	s1.response(na,pd);
	return 0;
}
