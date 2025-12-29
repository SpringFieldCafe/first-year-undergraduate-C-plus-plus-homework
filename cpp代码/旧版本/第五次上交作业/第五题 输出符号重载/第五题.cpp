#include<iostream>
using namespace std;
class matrix{
	private:
		double m[2][3];
	public:
		matrix(){
			for(int i=0;i<2;i++){
				for(int j=0;j<3;j++){
					m[i][j]=0;
				}
			}
		}
		friend istream& operator >> (istream& input,matrix& m1)
		{
			cout<<"input the matrix:"<<endl;
			for(int i=0;i<2;i++){
				for(int j=0;j<3;j++){
					cin>>m1.m[i][j];
				}
			}
			return input;
		}

		friend matrix operator +(matrix& m1,matrix& m2)
		{
			matrix m3;
			for(int i=0;i<2;i++){
				for(int j=0;j<3;j++){
					m3.m[i][j]=m1.m[i][j]+m2.m[i][j];
				}
			}
			return m3;
		}
		friend ostream& operator <<(ostream& output,const matrix m1) 
		{
			for(int i=0;i<2;i++){
				for(int j=0;j<3;j++){
					cout<<m1.m[i][j]<<" ";
				}
				cout<<"\n";
			}
			return output;
		}
};

int main(){
	matrix m1;
	cin>>m1;
	matrix m2;
	cin>>m2;
    matrix m3;
	m3=m1+m2;
	cout<<m3;
	return 0;
} 
