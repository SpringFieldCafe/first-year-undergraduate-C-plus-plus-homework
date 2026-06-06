#include <iostream>
#include<algorithm>
using namespace std;
class Student {
public:
    int stid;  
    int score;  
    Student(int stid, int score) : stid(stid), score(score) {}
};

void max(Student* students[], int n) {
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (students[i]->score > students[maxIndex]->score) {
            maxIndex = i;
        }
    }
    cout << "成绩最高者的学号：" << students[maxIndex]->stid<<"成绩："<<students[maxIndex]->score << endl;
}

int main() {
    Student* students[10];
    int stid,score;
    for (int i = 0; i < 10; i++) {
    	cout<<"input>>stid>>score\n";
    	cin>>stid>>score;
        students[i] = new Student(stid, score);
    }
    max(students, 10);
    for (int i = 0; i < 10; i++) {
        delete students[i];
    }
    return 0;
}
