#include<iostream>
using namespace std;
class alert{
	private:
		int start_hour;
		int start_minute;
		int start_second;
		int end_hour;
		int end_minute;
		int end_second;
	public:
		alert(){}
		friend istream& operator>> (istream& ip,alert& a)
		{
			cout<<"start:\n";
			cin>>a.start_hour>>a.start_minute>>a.start_second;
			cout<<"end:\n";
			cin>>a.end_hour>>a.end_minute>>a.end_second;
		}
		alert operator ++(){
			if(++start_second>=60)
			{
				start_second=0;
				start_minute++;
				if(start_minute>=60)
				{
					start_minute=0;
					start_hour++;
					if(start_hour>=24)
					{
						start_hour=0;
					}
				} 
			} 
		}
		friend void run(alert& a);
		friend ostream& operator<< (ostream& op,alert& a)
		{
			cout<<a.start_hour<<":"<<a.start_minute<<":"<<a.start_second<<"\n";
		}
};
void run(alert& a) {
			while(1){
				++a;
				if(a.start_hour==a.end_hour&&a.start_minute==a.end_minute&&a.start_second==a.end_second)
				{
					cout<<"dingdingding\n";
					break; 
				}
			}
		}
int main(){
	alert a;
	cin>>a;
	run(a);
	cout<<a;
	return 0;
}
