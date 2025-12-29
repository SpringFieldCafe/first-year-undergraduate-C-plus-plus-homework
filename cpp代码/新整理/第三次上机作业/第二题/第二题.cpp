#include<iostream>
using namespace std;
class A {
private:
	double length;
	double width;
	double height;
public:
	A(double length = 0, double width = 0, double height = 0) :length(length), width(width), height(height) {}
		void volume()
		{
			cout<<"volume£º"<<length*width*height<<endl;
		}
};
int main()
{
	for (int i = 0; i < 5; i++) {
		double length, width, height;
		cout << "please input length width height" << endl;
		cin >> length >> width >> height;
		A a1(length, width, height);
		a1.volume();
	}
    return 0;
}
