#include <iostream>
#include <cmath>
#include <stdexcept>
using namespace std;
bool judgement(double a, double b, double c) {
    return a + b > c && b + c > a && c + a > b;
}

double Area(double a, double b, double c) {
    if (!judgement(a, b, c)) {
        throw invalid_argument("不能构成三角形\n");
    }
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
    double a, b, c;
    cout << "input a:\n ";
    if (!(std::cin >> a) || a <= 0) {cerr << "error: a<0\n" ;return 1;}
    cout << "input b:\n ";
    if (!(cin >> b) || b <= 0) {cerr << "error: b<0\n"; return 1;}
    cout << "input c: \n";
    if (!(cin >> c) || c <= 0) {cerr << "error: c<0\n" ;return 1;}
    try {
        double area = Area(a, b, c);
     	cout << "area: " << area <<"\n";
    } catch (const invalid_argument& e) {
        cerr << "error: " << e.what() << "\n";
        return 1;
    } catch (...) {
        cerr << "unknown error:\n";
        return 1;
    } 
    return 0;
}    
