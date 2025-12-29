#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include <sstream>
using namespace std;
int main() {
    vector<double> numbers;
    double num;
    while (cout<<"input:\n",cin >> num) {
        numbers.push_back(num);
    }
	vector<string> vc;
    for (vector<double>::iterator it = numbers.begin(); it != numbers.end(); ++it) {
        ostringstream oss;
        oss << fixed << setprecision(3) << *it;
        vc.push_back(oss.str());
    }
    size_t max_int_part = 0;
    for (vector<string>::const_iterator it = vc.begin(); it != vc.end(); ++it) {
        size_t dot_pos = it->find('.');
        if (dot_pos > max_int_part) {
            max_int_part = dot_pos;
        }
    }
    for (vector<string>::const_iterator it = vc.begin(); it != vc.end(); ++it) {
        size_t dot_pos = it->find('.');
        cout << string(max_int_part - dot_pos, ' ') << *it << '\n';
    }
    return 0;
}    
