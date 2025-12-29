#include<iostream>
#include<string>
using namespace std;
class Building
{	public:
    	Building(){
    		cout<<"input name,floor,room,area:\n";
    		cin>>name>>floor>>room>>area;
		}
		void BuildingDisplay(){
			cout<<"\nname:"<<name<<"\nfloor:"
			<<floor<<"\nroom:"<<room<<"\narea:"<<area<<"\n";
		} 
	private:
   		string name;
   		string floor;
   		string room;
   		string area;
};

class Teach_Building:public Building
{ 	
	public:
  	 	Teach_Building(){
		   	cout<<"input function:\n";
  	 		cin>>function;
  	 	} 
		void Teach_Building_Display()
		{
			BuildingDisplay();
			cout<<"function:"<<function<<"\n";
		}
	private:
		string function;
};
class Dorm_Building:public Building        
{	public:
		Dorm_Building(){
			cout<<"input the number of students:\n";
  	 		cin>>nums;
		}
		void Dorm_Building_Display(){
			BuildingDisplay();
			cout<<"nums:"<<nums<<"\n";
		}
  	private:
        string nums;             
 };
 int main()
 {
 	Teach_Building TB1;
 	Dorm_Building DB2;
 	TB1.Teach_Building_Display();
 	DB2.Dorm_Building_Display();
 	return 0;
 }
