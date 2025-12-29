#include <iostream>
#include <string>
#include <map>
using namespace std;

class Emp {
public:
    virtual double calSal() = 0;
    virtual void inpInf() = 0;
    virtual void shoInf() = 0;
    virtual ~Emp() {}
    string id;
    string nam;
    char gen;
};

class Tea : public Emp {
public:
    int teaHou;
    int tit;
    void inpInf() {
        cout << "职工号："; cin >> id;
        cout << "姓名："; cin >> nam;
        cout << "性别："; cin >> gen;
        cout << "授课时数："; cin >> teaHou;
        cout << "1-教授 2-副教授 3-讲师 4-助教\n请选择职称："; cin >> tit;
    }
    double calSal() {
        double base = 0;
        double rate = 0;
        if (tit == 1) {
            base = 6000;
            rate = 80;
        } else if (tit == 2) {
            base = 5000;
            rate = 70;
        } else if (tit == 3) {
            base = 4000;
            rate = 60;
        } else {
            base = 3000;
            rate = 50;
        }
        return base + teaHou * rate;
    }
    void shoInf() {
        cout << "\t工号\t姓名\t性别\t收入" << endl;
        cout << "\t" << id << "\t" << nam << "\t" << gen << "\t" << calSal() << endl;
    }
};

class Stf : public Emp {
private:
    int pos;
public:
    void inpInf() {
        cout << "职工号："; cin >> id;
        cout << "姓名："; cin >> nam;
        cout << "性别："; cin >> gen;
        cout << "1-院级 2-处级 3-科级 4-一般工作人员\n请选择职位："; cin >> pos;
    }
    double calSal() {
        if (pos == 1) {
            return 6000;
        } else if (pos == 2) {
            return 5000;
        } else if (pos == 3) {
            return 4000;
        } else {
            return 3000;
        }
    }
    void shoInf() {
        cout << "\t工号\t姓名\t性别\t收入" << endl;
        cout << "\t" << id << "\t" << nam << "\t" << gen << "\t" << calSal() << endl;
    }
};

class Tem : public Emp {
private:
    int worHou;
    const double houWag;
public:
    Tem() : houWag(30) {}
    void inpInf() {
        cout << "职工号："; cin >> id;
        cout << "姓名："; cin >> nam;
        cout << "性别："; cin >> gen;
        cout << "工作小时数："; cin >> worHou;
    }
    double calSal() {
        return worHou * houWag;
    }
    void shoInf() {
        cout << "\t工号\t姓名\t性别\t收入" << endl;
        cout << "\t" << id << "\t" << nam << "\t" << gen << "\t" << calSal() << endl;
    }
};

class Dual : public Emp {
private:
    Tea teaPar;
    Stf stfPar;
public:
    void inpInf() {
        cout << "输入教师部分信息：\n" ;
        teaPar.inpInf();
        cout << "输入行政部分信息：\n";
        stfPar.inpInf();
    }
    double calSal() {
        double adminSal = stfPar.calSal();
        double base = 0;
        double rate = 0;
        if (teaPar.tit == 1) {
            base = 6000;
            rate = 80;
        } else if (teaPar.tit == 2) {
            base = 5000;
            rate = 70;
        } else if (teaPar.tit == 3) {
            base = 4000;
            rate = 60;
        } else {
            base = 3000;
            rate = 50;
        }
        return base + teaPar.teaHou * rate + adminSal * 0.5;
    }
    void shoInf() {
        cout << "\t工号\t姓名\t性别\t收入" << endl;
        cout << "\t" << teaPar.id << "\t" << teaPar.nam << "\t" << teaPar.gen << "\t" << calSal() << endl;
    }
};

typedef Emp* (*EmpCreator)();
Emp* createTea() { return new Tea(); }
Emp* createStf() { return new Stf(); }
Emp* createTem() { return new Tem(); }
Emp* createDual() { return new Dual(); }

struct MenuItem {
    string name;
    EmpCreator creator;
};

int main() {
    map<int, MenuItem> menuMap;
    menuMap[1] = (MenuItem){"教师", createTea};
    menuMap[2] = (MenuItem){"行政员工", createStf};
    menuMap[3] = (MenuItem){"临时工", createTem};
    menuMap[4] = (MenuItem){"双肩挑教师", createDual};

    int cho;
    while (true) {
        cout << "******************欢迎使用工资管理系统********************" << endl;
        for (map<int, MenuItem>::iterator it = menuMap.begin(); it != menuMap.end(); ++it) {
            cout << "***\t" << it->first << "、" << it->second.name << "\t\t***" << endl;
        }
        cout << "***\t0、退出\t\t\t***" << endl;
        cout << "请选择：";
        cin >> cho;

        if (cho == 0) break;

        map<int, MenuItem>::iterator it = menuMap.find(cho);
        if (it == menuMap.end()) {
            cout << "无效选择，请重新输入！\n" ;
            continue;
        }

        Emp* emp = it->second.creator();
        emp->inpInf();
        emp->shoInf();
        delete emp;
    }
    return 0;
}
