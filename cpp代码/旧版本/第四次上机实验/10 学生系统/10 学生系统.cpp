#include<iostream>
#include<string>
using namespace std;
class student {
private:
	int number;
	typedef struct a {
		string name;
		int num;
		int math;
		int english;
		int cplusplus;
	}students;
	students *p;
public:
	int head = 0;
	int tail;
	void quick_sort(int head, int tail);
	student() {
		cout << "input the number of the students:" << endl;
		cin >> number;
		p = new students[number];
		tail = number - 1;
	}
	void build() {
		for (int i = 0; i < tail + 1; i++) {
			cout << "input num,name,math,english,cplusplus:" << endl;
			cin >> p[i].num >> p[i].name >> p[i].math >> p[i].english >> p[i].cplusplus;
		}
	}
	int find(int f);
	void print(int i);
};

void student::quick_sort(int head, int tail)
{
	if (head >= tail) return;
	int begin = head, end = tail;
	int pivot = head;
	a key = p[pivot];
	while (begin<end)
	{
		while (begin<end&&p[end].num>key.num)
		{
			end--;
		}
		p[pivot] = p[end];
		pivot = end;
		while (begin<end&&p[begin].num<key.num)
		{
			begin++;
		}
		p[pivot] = p[begin];
		pivot = begin;
	}
	p[pivot] = key;
	quick_sort(head, pivot - 1);
	quick_sort(pivot + 1, tail);
}
int student::find(int f)
{
	int x = head, y = tail;
	while (x <= y)
	{
		int mid = x + (y - x) / 2;
		if (p[mid].num == f)  return mid;
		else if (p[mid].num > f) y = mid-1;
		else x = mid + 1;
	}
	return -1; 
}
void student::print(int i)
{
	if(i==-1) {cout<<"can not found\n";
	return;}
	cout << "nums:" << p[i].num <<"\t"<<"name:"<<p[i].name<< "\t" << "math:" << p[i].math << "\t" << "english:" << p[i].english
		<< "\t" << "cplusplus:" << p[i].cplusplus << endl;
}

int main() 
{
   student s1;
   s1.build();
   for (int i = 0; i < s1.tail + 1; i++)
   {
	   s1.print(i);
   }
   cout << "----------------------------------------------" << endl;
   s1.quick_sort(s1.head, s1.tail);
   for (int i = 0; i < s1.tail + 1; i++)
   {
	   s1.print(i);
   }
   cout << "----------------------------------------------" << endl;
   int fin;
   cout << "input num to find" << endl;
   cin >> fin;
   s1.print(s1.find(fin));
}
