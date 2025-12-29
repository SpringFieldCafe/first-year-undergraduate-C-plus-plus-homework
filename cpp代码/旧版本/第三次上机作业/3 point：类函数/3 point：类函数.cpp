#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
struct point{
        double x;
        double y;
        point(double x=0,double y=0):x(x),y(y){}
        double distance(const point& a)
{
    double dis;
    dis=sqrt(((a.x-this->x)*(a.x-this->x))+((a.y-this->y)*(a.y-this->y)));
    return dis;
}
        
}; 
int main()
{
    while(1)
    {
        double x,y;
        cout<<"  input x1 y1,input x=-99 to exit"<<endl;
        cin>>x>>y;
        if(x==-99) break;
        point p1(x,y);
        cout<<"  input x2 y2"<<endl;
        cin>>x>>y;
        point p2(x,y);
        cout<<"  distance:  "<<p1.distance(p2)<<endl;
    }
}
