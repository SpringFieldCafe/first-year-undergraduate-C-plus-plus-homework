

#include "point.h"

class Circle :public Point {  // circle是Point类的公用派生类
public:
    Circle(float x = 0, float y = 0, float r = 0);  // 构造函数
    void setRadius(float);  // 设置半径值
    float getRadius() const;  // 读取半径值
    float area() const;  // 计算圆面积
    friend ostream & operator<<(ostream &, const Circle &);  //重载运算符"<<"
protected:
    float radius;
};


