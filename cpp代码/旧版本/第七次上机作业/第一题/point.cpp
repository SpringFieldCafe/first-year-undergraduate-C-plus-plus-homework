#include "point.h"

//Point的构造函数
Point::Point(float a, float b) {
    x = a;
    y = b;
}

//设置x和y的坐标值
void Point::setPoint(float a, float b) {
    x = a;
    y = b;
}
// 获取x坐标
float Point::getX() const {
    return x;
}

// 获取y坐标
float Point::getY() const {
    return y;
}

//重载运算符"<<",使之能输出点的坐标
ostream & operator<<(ostream & output, const Point &p) {
    output << " [ " << p.x << ", " << p.y << " ] " << endl;
    return output;
}







