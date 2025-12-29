#include<iostream>
#include<string>
using namespace std;
typedef struct a {
	string name;
	string number;
	a* next;
}phone;
void find(phone* head, string num="0", string name="0")
{
	if (name != "0") {
		int t = 1;
		for (phone* p=head; p != NULL; p = p->next)
		{
			if (p->name.find(name) !=-1) { cout << p->name << "  " << p->number << endl; t = 0; }
		}
		if(t) cout << "无查找结果" << endl;
	}
	if (num != "0") {
		int t = 1;
		for (phone* p=head; p != NULL; p = p->next)
		{
			if (p->number.find(num) == p->number[p->number.size()]) { cout << p->name << "  " << p->number << endl; t = 0; }
		}
		if (t) cout << "无查找结果" << endl;
	}
}
int main()
{
	string s1, s2;
	phone* perhead = new phone;
	phone* p1 = perhead;
	p1->next = NULL;
	cout << "请输入name 与phone number 输入两个-1时结束" << endl;
	while (cin >> s1 >>s2)
	{
		if (s1 == "-1") break;
		p1->name = s1;
		p1->number = s2;
		phone* p2 = new phone;
		cout << "请输入name 与phone number 输入两个-1时结束" << endl;
		p2->next = NULL;
		p1->next = p2;
		p1 = p2;
	}
	cout << "电话簿为:" << endl;
	for (phone*p = perhead; p != NULL; p = p->next)
	{
		cout << p->name << " "<<p->number<<"\n";
	}
	string fnum="0";
	string fname="0";
	cout << "输入完全或不完全的号码：" << endl;
	cin >> fnum ;
	cout << "查找结果：" << endl;
	find(perhead, fnum,fname);
	fnum = "0";
	cout << "输入完全或不完全的名字：" << endl;
	cin >> fname;
	cout << "查找结果：" << endl;
	find(perhead, fnum, fname);
    return 0;
}
