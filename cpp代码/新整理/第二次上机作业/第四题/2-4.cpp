#include<iostream>
using namespace std;
typedef struct a {
	int t;
	a* next;
}child;
void creat(child* head,int n)
{
	child* p1 = head;
	for (int i = 2; i <= n; i++) {
		child* p2 = new child;
		p2->next = NULL;
		p2->t = i;
		p1->next = p2;
		p1 = p2;
	}
	p1->next = head;
}
void cut(child* head,int s,int m)
{
	child* p1 = head;
	child* p2 = head;
	for (int i=1; i<s;i++)
	{
		p1 = p2;
		p2 = p2->next;
	}
	child* cycle = p2;
	while (cycle != cycle->next) {
		for (int i = 1; i < m; i++)
		{
			p1 = cycle;
			cycle = cycle->next;
		}
		child* back =cycle->next;
		p1->next = back;
		cout << cycle->t << "   ";
		cycle = back;
	}
	cout<<"\n"; 
}
void traverse(child* head) 
{
	child* p=head;
	do{
		cout<<p->t<<"    ";
		p=p->next;
	}while(p!=head);
	cout<<"\n";
}
void win(child* head)
{
	for(child*p =head;;p=p->next)
	{
		if(p==p->next){
			cout<<p->t<<endl; 
			break;
		}
	}
}
int main()
{
	int n,s,m;
	child* head = new child;
	head->t = 1;
	head->next = NULL;
	cout << "请输入总人数:";
	cin >> n;
	if (n != 1) { creat(head, n); }
	else { cout << "人数需要大于1" << endl; return 0; }
	cout<<"现在小孩列表为："<<endl;
	traverse(head);
	cout << "请输入第几个小孩 第几个数：" << endl;
	cin >> s >> m;
	cout<<"out:"<<endl;
		cut(head,s,m);
	cout<<"winner:"<<endl;
	win(head);
    return 0;
}
