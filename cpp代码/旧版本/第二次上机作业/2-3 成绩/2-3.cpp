#include<iostream>
#include<string>
using namespace std;
typedef struct a {
	string name;
	int grade;
	int fail = 0;
}student;
typedef struct b {
	student st;
	b* next;
}node;
typedef struct c {
	node* head;
}beg;
void add(beg* he, string s, int t)
{
	node* p = new node;
	p->next = NULL;
	p->st.grade = t;
	p->st.name = s;
	node* last = he->head;
	if (last) {
		while (last->next) {
			last = last->next;
		}
		last->next = p;
	}
	else {
		he->head = p;
	}
}
void traverse(beg* he)
{
	for (node* p = he->head; p != NULL; p = p->next)
	{
		cout << p->st.name << "   " << p->st.grade << endl;
	}
}
void sort(beg* he)
{
	for (node* p1 = he->head; p1 != NULL; p1 = p1->next) {
		for (node* p2 = he->head; p2->next != NULL; p2 = p2->next) {
			if (p1->st.grade > p2->st.grade) {
				student temp = p1->st; p1->st = p2->st; p2->st = temp;
			}
		}
	}
}
void erase(beg* he)
{
	for (node*p1 = he->head; p1 != NULL; p1 = p1->next)
	{
		if (p1->st.grade < 60) { p1->st.fail = 1; }
	}
	for (node* p = he->head; p != NULL; p = p->next)
	{
		if (p->st.fail==0)
		{
			cout << p->st.name << "   " << p->st.grade << endl;
		}
	}
}
void find1(beg* he,int h)
{
	int k = 1;
	for (node* p = he->head; p != NULL; p = p->next)
	{
		if (p->st.grade == h&&p->st.fail != 1) {
			cout << p->st.name << "   " << p->st.grade << endl; k = 0;
		}
	}
	if(k) cout << "无查找结果" << endl;
}
node* find2(beg* he,string s)
{
	node *temp = NULL;
	for (node* p = he->head; p->next!= NULL; p = p->next)
	{
		if (p->next->st.name==s &&p->next->st.fail != 1) {
			temp = p;
		}
	}
	return temp;
}
void inset(node* front,student ins)
{
	node* back = front->next->next;
	node* mid = new node;
	front->next = mid;
	mid->st = ins;
	mid->next = back;
}

int main()
{
	string s;
	int t;
	beg perhead;
	perhead.head = NULL;
	do {
		cout << "输入名字和成绩 输入两个-1时结束：" << endl;
		cin >> s>>t;
		if (s != "-1"&&t != -1) {
			add(&perhead, s, t);
		}
	} while (s != "-1"&&t != -1);
	cout << "未排序：" << endl;
	traverse(&perhead);
	cout << "排序：" << endl;
	sort(&perhead);
	traverse(&perhead);
	cout << "删除不及格：" << endl;
	erase(&perhead);
	cout << "输入成绩查找：" << endl;
	int h;
	cin >> h;
	cout << "查找结果：" << endl;
	find1(&perhead, h);
	cout << "在谁的后面插入：" << endl;
	string ss;
	node* ahead;
	cin >> ss;
	ahead= find2(&perhead, ss);
	cout << "插入名字与成绩：" << endl;
	student ins;
	cin >> ins.name >> ins.grade;
	inset(ahead,ins);
	traverse(&perhead);
    return 0;
}
