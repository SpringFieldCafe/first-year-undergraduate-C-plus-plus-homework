#include<iostream>
#include<iomanip>
using namespace std;
class A {
private:
	double length;
	double width;
	double height;
public:
	A() {cout << "please input length width height" << endl;
		cin >> length >> width >> height;}
		void volume()
		{
			cout<<"volume£º"<<setw(10)<<length*width*height<<endl;
		}
};
int main()
{
	for (int i = 0; i < 5; i++) {
		A a;
		a.volume();
	}
    return 0;
}
