

#include<iostream>
using namespace std;

class Point {
public:
    Point(float x = 0, float y = 0);  // 有默认参数的构造函数
    void setPoint(float, float);  // 设置坐标值
    float getX() const;  // 读x坐标
    float getY() const;  // 读y坐标
    friend ostream & operator<<(ostream &, const Point &);  //重载运算符"<<"
protected:
    float x, y;  // 受保护成员
};


