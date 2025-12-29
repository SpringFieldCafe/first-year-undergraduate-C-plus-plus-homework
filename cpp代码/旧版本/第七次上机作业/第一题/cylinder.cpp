#include "cylinder.h"

//定义构造函数
Cylinder::Cylinder(float a, float b, float r, float h) :Circle(a, b, r), height(h) {}

void Cylinder::setHeight(float h) {
    height = h;
}

float Cylinder::getHeight() const {
    return height;
}

float Cylinder::area() const {
    return 2 * Circle::area() + 2 * 3.14159 * radius * height;
}

float Cylinder::volume() const {
    return Circle::area() * height;
}

//重载运算符"<<"
ostream & operator<<(ostream &output, const Cylinder &cy) {
    output << "Center = [" << cy.x << ", " << cy.y << "], r = " << cy.radius << ", h = " << cy.height
           << "\n area = " << cy.area() << ", volume = " << cy.volume() << endl;
    return output;
}
