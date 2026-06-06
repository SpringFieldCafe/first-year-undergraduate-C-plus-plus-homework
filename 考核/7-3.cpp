#include <iostream>
#include <string>
using namespace std;
class Person {   
public:
    void inputBaseInfo() {
        cout << "编号：";
        cin >> number;
        cout << "姓名：";
        cin >> name;
        cout << "性别：";
        cin >> gender;
        cout << "年龄：";
      cin >> age;
    }
void showBaseInfo() const {
        cout << "编号：" << number << "\n";
        cout << "姓名：" << name <<"\n";
        cout << "性别：" << gender << "\n";
        cout << "年龄：" << age << "\n";
    }
protected:
    string number;  
    string name;    
    string gender;  
    int age;     
};
class Student : public Person {
private:
    string department;  
    float score;        
public:

    void inputInfo() {
        inputBaseInfo();  
        cout << "系：";
        cin >> department;
        cout << "成绩：";
        cin >> score;
    }
   
    void showInfo() const {
        showBaseInfo(); 
        cout << "系：" << department << endl;
        cout << "成绩：" << score << endl;
    }
};


class Teacher : public Person {
private:
    string title;     
    string department;
public:

    void inputInfo() {
        inputBaseInfo();  
        cout << "职称：";
        cin >> title;
        cout << "部门：";
        cin >> department;
    }
    
    void showInfo() const {
        showBaseInfo();  
        cout << "职称：" << title << endl;
        cout << "部门：" << department << endl;
    }
};

int main() {
    Student s;
    Teacher t;
	cout << "输入学生信息\n" ;
    s.inputInfo();
    cout << "\n 输入教师信息\n" ;
    t.inputInfo();
    cout << "\n 显示学生信息\n";
    s.showInfo();
    cout << "\n显示教师信息 \n";
    t.showInfo();
    return 0;
}
