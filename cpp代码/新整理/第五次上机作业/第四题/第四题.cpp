#include<iostream>
using namespace std;
class matrix{
	private:
		double m[2][3];
	public:
		matrix(){
			cout<<"input the matrix:"<<endl;
			for(int i=0;i<2;i++){
				for(int j=0;j<3;j++){
					cin>>m[i][j];
				}
			}
		}
		matrix(int t){
			for(int i=0;i<2;i++){
				for(int j=0;j<3;j++){
					m[i][j]=t;
				}
			}
		}
		void display(){
			for(int i=0;i<2;i++){
				for(int j=0;j<3;j++){
					cout<<m[i][j]<<" ";
				}
				cout<<"\n";
			}
		}
		friend matrix operator +(matrix& m1,matrix& m2)
		{
			matrix m3(0);
			for(int i=0;i<2;i++){
				for(int j=0;j<3;j++){
					m3.m[i][j]=m1.m[i][j]+m2.m[i][j];
				}
			}
			return m3;
		}
};

int main(){
	matrix m1;
	matrix m2;
    matrix m3(0);
	m3=m1+m2;
	m3.display();
	return 0;
} 
