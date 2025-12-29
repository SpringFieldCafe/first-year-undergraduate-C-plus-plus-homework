#include<iostream> 
#include<string>
using namespace std;
class staff{
	private:
	    int num;
	    string name;
	    double base_salary;
	    double post_salary;
	    double fund;
 	    double tax;
	    double fact_salary;
	public:
		staff()
		{
			cout<<"input num,name,base_salary,post_salary,fund,tax"<<endl;
		    cin>>num>>name>>base_salary>>post_salary>>fund>>tax;
			fact_salary=base_salary+post_salary-fund-tax;
		}
		void quick_sort(staff *p,int head,int tail)
		{
			if(head>=tail) return;
			int begin=head,end=tail;
			int pivot=head;
			double key=p[pivot].fact_salary;
			staff temp_key=p[pivot];
			while(begin<end)
			{
				while(begin<end&&p[end].fact_salary<key){
					end--;
				}
				p[pivot]=p[end];
				pivot=end;
				while(begin<end&&p[begin].fact_salary>key){
				begin++;
				}
				p[pivot]=p[begin];
				pivot=begin;
			}
			p[pivot]=temp_key;
			quick_sort(p,head,pivot-1);
			quick_sort(p,pivot+1,tail);
		}
		void display(staff*p,int n)
		{
			for(int i=0;i<n;i++)
			{
				cout<<"num:"<<p[i].num<<"\t"
				<<"name:"<<p[i].name<<"\n"
				<<"base_salary:"<<p[i].base_salary<<"\t"
				<<"post_salary:"<<p[i].post_salary<<"\t"
				<<"fund:"<<p[i].fund<<"\t"
				<<"tax:"<<p[i].tax<<"\n"
				<<"fact_salary:"<<p[i].fact_salary<<"\n";
			}
		}
};
int main()
{
	int head=0,number,tail;
	cout<<"input the number of the staffs:"<<endl;
	cin>>number;
	staff* st=new staff [number];
	tail=number-1;
	cout<<"----------------------------------------------------------"<<endl;
	st[0].display(st,number);
	cout<<"----------------------------------------------------------"<<endl;
	st[0].quick_sort(st,head,tail);
	cout<<"----------------------------------------------------------"<<endl;
	st[0].display(st,number);
}
