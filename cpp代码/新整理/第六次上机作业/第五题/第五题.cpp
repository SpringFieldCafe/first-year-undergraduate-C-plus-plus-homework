#include<iostream>
#include<string>
using namespace std;
class Base{
	public:
		Base();
	protected:
		string name;
		int age;
		string gender;
		string address;
		string phoneNumber;
		void Basedisplay(){
			cout<<"name:"<<name<<" age:"<<age<<" gender:"
			<<gender<<" address:"<<address<<" phoneNumber:"<<phoneNumber<<"\n";
		}		
};
Base::Base(){
	cout<<"input name,age,gender,address,phoneNumber:\n";
	cin>>name>>age>>gender>>address>>phoneNumber;
}

class Teacher: public Base{
	public:
		Teacher();
	protected:
		string title;
		void TeacherDisplay(){
			cout<<"title:"<<title<<"\n";
		}
};
Teacher::Teacher(){
	cout<<"teacher's title\n"; 
	cin>>title;
}
class Cadre: public Base{
	public:
		Cadre();
	protected:
		string post;
		void CadreDisplay(){
			cout<<"post:"<<post<<"\n";
		}
};
Cadre::Cadre(){
	cout<<"cadre's post\n"; 
	cin>>post;
}
class Teacher_Cadre:public Teacher,public Cadre{
	protected:
		int wages;
	public:
		Teacher_Cadre(){
			cout<<"input wages\n";
			cin>>wages;
		}
		void display(){
			Teacher::Basedisplay();
			TeacherDisplay();
			CadreDisplay();
			cout<<"wages:"<<wages<<"\n";
		}
};
int main()
{
	Teacher_Cadre TC;
	TC.display();
	return 0;
}
