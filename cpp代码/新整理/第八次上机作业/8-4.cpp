#include <iostream>
#include <algorithm>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct Employee {
    int id;
    string nm;
    int ag;
    double sl;
};

bool compareById(const Employee& a, const Employee& b) {
    return a.id < b.id;
}

void writeInitialEmployees() {
    vector<Employee> emps;
    cout << "input data£º" << endl;
    for (int i = 0; i < 5; i++) {
        Employee emp;
        cout << "no." << i + 1 << "\n";
        cout << "id£º"; cin >> emp.id;
        cout << "name£º"; cin >> emp.nm;
        cout << "age£º"; cin >> emp.ag;
        cout << "wage£º"; cin >> emp.sl;
        emps.push_back(emp);
    }
    sort(emps.begin(), emps.end(), compareById);
    ofstream file("employees.dat");
    if (!file) {
        cerr << "can't open\n";
        return;
    }
    for (vector<Employee>::iterator it = emps.begin(); it != emps.end(); ++it) {
        file << it->id << " " << it->nm << " " << it->ag << " " << it->sl << "\n";
    }
    file.close();
    cout << "saved\n";
}

void appendEmployees() {
    ofstream file("employees.dat", ios::app);
    if (!file) {
        cerr << "can't open\n";
        return;
    }
    cout << "new data£º\n";
    for (int i = 0; i < 2; i++) {
        Employee emp;
        cout << "no." << i + 1 << "\n";
        cout << "id£º"; cin >> emp.id;
        cout << "name£º"; cin >> emp.nm;
        cout << "age£º"; cin >> emp.ag;
        cout << "wage£º"; cin >> emp.sl;
        file << emp.id << " " << emp.nm << " " << emp.ag << " " << emp.sl << "\n";
    }
    file.close();
    cout << "new data saved\n";
}

void displayAllEmployees() {
    ifstream file("employees.dat");
    if (!file) {
        cerr << "can't open\n";
        return;
    }
    Employee emp;
    cout << "all£º\n";
    cout << "id\tname\tage\twage\n";
    while (file >> emp.id >> emp.nm >> emp.ag >> emp.sl) {
        cout << emp.id << "\t" << emp.nm << "\t" << emp.ag << "\t" << emp.sl << endl;
    }
    file.close();
}

void queryEmployee() {
    ifstream file("employees.dat");
    if (!file) {
        cerr << "can't open\n";
        return;
    }
    int tgId;
    while (true) {
        cout << "search£¨input 0 to exit£©£º\n";
        cin >> tgId;
        if (tgId == 0) break;
        Employee emp;
        int pos = 1;
        bool fd = false;
        file.seekg(0, ios::beg);
        while (file >> emp.id >> emp.nm >> emp.ag >> emp.sl) {
            if (emp.id == tgId) {
                cout << "find£¬ÓÐ" << pos << "Ìõ¼ÇÂ¼" << endl;
                cout << "id£º" << emp.id << endl;
                cout << "name£º" << emp.nm << endl;
                cout << "age£º" << emp.ag << endl;
                cout << "wage£º" << emp.sl << endl;
                fd = true;
                break;
            }
            pos++;
        }
        if (!fd) {
            cout << "can't find£¡\n";
        }
    }
    file.close();
}

int main() {
    writeInitialEmployees();
    appendEmployees();
    displayAllEmployees();
    queryEmployee();
    return 0;
}
