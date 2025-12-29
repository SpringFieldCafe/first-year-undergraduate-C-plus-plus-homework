#include<iostream>
using namespace std;
class student{
	private:
		int num;
		int score;
	public:
		student(){
			cout<<"input num and score:"<<endl;
			cin>>num>>score;
		}
		void display()
		{
			cout<<"std num:"<<num<<"  std score:"<<score<<endl;
		}
};
int main()
{
	int n;
	cin>>n;
	student *p=new student[n];
	for(int i=0;i<n;i++){
		p[i].display();
	}
	delete [] p;
}
