#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <algorithm>
using namespace std;

int main() {
    vector<int> nums;
    int num;
	for (int i = 0; i < 20; ++i) {
        cin >> num;
        nums.push_back(num);
    }
    ofstream f1("f1.dat", ios::binary);
    ofstream f2("f2.dat", ios::binary);
    for (int i = 0; i < 10; ++i) {
        f1.write(reinterpret_cast<const char*>(&nums[i]), sizeof(int));
        f2.write(reinterpret_cast<const char*>(&nums[i+10]), sizeof(int));
    }
    f1.close();
    f2.close();
    ifstream fin("f1.dat", ios::binary);
    f2.open("f2.dat", ios::binary | ios::app);
    for (int i = 0; i < 10; ++i) {
        fin.read(reinterpret_cast<char*>(&num), sizeof(int));
        f2.write(reinterpret_cast<const char*>(&num), sizeof(int));
    }
    fin.close();
    f2.close();
	nums.clear();
    ifstream fin2("f2.dat", ios::binary);
    for (int i = 0; i < 20; ++i) {
        fin2.read(reinterpret_cast<char*>(&num), sizeof(int));
        nums.push_back(num);
    }

    fin2.close();
    sort(nums.begin(), nums.end());

    f2.open("f2.dat", ios::binary);
    for (vector<int>::iterator it = nums.begin(); it != nums.end(); ++it) {
        f2.write(reinterpret_cast<const char*>(&(*it)), sizeof(int));
    }
    f2.close();
    return 0;
}    
