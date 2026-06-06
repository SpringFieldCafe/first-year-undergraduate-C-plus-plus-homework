#include <iostream>
using namespace std;

class Point {
private:
    int x;
    int y;

public:
    Point() : x(0), y(0) {}
    Point(int xVal, int yVal) : x(xVal), y(yVal) {}
    Point(const Point& other) : x(other.x), y(other.y) {}
    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;
    }
    friend Point operator+(const Point& p1, const Point& p2) {
        return Point(p1.x + p2.x, p1.y + p2.y);
    }
    friend Point operator-(const Point& p1, const Point& p2) {
        return Point(p1.x - p2.x, p1.y - p2.y);
    }
    int GetX() const {
        return x;
    }
    int GetY() const {
        return y;
    }
    void Display() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};
int main() {
    Point p1; 
    Point p2(3, 4); 
    Point p3 = p2;
    cout << "p1: ";
    p1.Display();
    cout << "p2: ";
    p2.Display();
    cout << "p3: ";
    p3.Display();
    cout << "p2 == p3? " << (p2 == p3 ? "Yes" : "No") << endl;
    Point p4 = p2 + p3;
    cout << "p2 + p3: ";
    p4.Display();
    Point p5 = p2 - p3;
    cout << "p2 - p3: ";
    p5.Display();
    cout << "p2 GetX: " << p2.GetX() << ", GetY: " << p2.GetY() << endl;
	return 0;
}
