#include<iostream>
#include<string>
using namespace std;
class Teacher
{	public:
    	Teacher(){
    		cout<<"input num,name,sex:\n";
    		cin>>num>>name>>sex;
		}
		void TeacherDisplay(){
			cout<<"num:"<<num<<" name:"<<name<<" sex:"<<sex<<"\n";
		} 
	private:
   		int num;
   		string name;
   		char sex;
  };

class BirthDate
{ 	public:
  	 	BirthDate(){
		   	cout<<"input birthday:\n";
  	 		cin>>year>>month>>day;
  	 	} 
  	 	void rewirte(){
  	 		cout<<"rewrite birthday:\n";
  	 		cin>>year>>month>>day;
		   }
		void DateDisplay()
		{
			cout<<"year:"<<year<<" month:"<<month<<" day:"<<day<<"\n";
		}
	private:
		int year;
		int month;
		int day;
};
class Professor:public Teacher        
{	public:
		Professor(){}
		void display(){
			TeacherDisplay();
			birthday.DateDisplay();
		}
		void rewrite()
		{
			birthday.rewirte();
		}
  	private:
        BirthDate   birthday;             
 };
 int main()
 {
 	Professor pr;
 	pr.display();
 	pr.rewrite();
 	pr.display();
 	return 0;
 }
