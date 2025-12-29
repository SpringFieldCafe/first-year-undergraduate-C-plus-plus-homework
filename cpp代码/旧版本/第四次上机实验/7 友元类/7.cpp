#include <iostream>
using namespace std;
class Date;                 
class Time
{public:
Time(int, int, int);
friend class Data;
void display (Time& ,Date &);    
 private:
int hour;
int minute;
int sec;
};
class Date
{public:
Date(int, int, int);
friend class Time;
 private:
int month;
int day;
int year;
};
Time::Time(int h,int m,int s)
{hour=h;
minute=m;
sec=s;
}
void Time::display(Time& t,Date &d)
{cout<<d.month<<" /"<<d.day<<" /"<<d.year<<endl; 
cout<<t.hour<<" :"<<t.minute<<" :"<<t.sec<<endl;     }
Date::Date(int m,int d,int y)
{month=m;
day=d;
year=y;
}
int main( )
{Time t1(10,13,56);             
Date d1(12,25,2004);           
t1.display(t1,d1); 
return 0;
}
