#include<iostream>
#include<string>
using namespace std;
class student{
	private:
		int num;
		string name;
		string sex;
	public:
		friend class teacher;
		student(){
			cout<<"input teacher's information:num name sex\n";
			cin>>num>>name>>sex; 
		}
		friend ostream& operator<< (ostream& op,student& s)
		{
			op<<"num:"<<s.num<<"\tname:"<<s.name<<"\tsex:"<<s.sex<<"\n";
			return op;
		}
};
class teacher{
	private:
		int num;
		string name;
		string sex;
	public:
		void transfer(student& s)
		{
			num=s.num;
			name=s.name;
			sex=s.sex;
		} 
		teacher(student& s){
			num=s.num;
			name=s.name;
			sex=s.sex;
		}
		friend ostream& operator<< (ostream& op,teacher&t)
		{
			op<<"num:"<<t.num<<"\tname:"<<t.name<<"\tsex:"<<t.sex<<"\n";
			return op;
		}
};
int main(){
	student s1;
	cout<<"studnet:"<<s1;
	teacher t(s1);
	cout<<"teacher:"<<t;
	return 0;
}
