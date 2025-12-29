#include<iostream>
using namespace std;
template <typename T>
void scan(T* p,int n)
{
	for (int i = 0; i < n; i++)
	{
	 cin>>p[i];
		
	}
}
template<typename T>
void sort(T*p, int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n - 1; j++)
		{
			if (p[j] > p[j + 1]) {
				T temp = p[j]; p[j] = p[j + 1]; p[j + 1] = temp;
			}
		}
	}
}
template<typename T>
void print(T* p, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout<< p[i]<<"   ";
	}
	cout << "\n";
}
int main()
{
	int n;
	cout << "输入个数：" << endl;
	cin >> n;
	cout << "输入n个int:" << endl;
	int* pint = new int[n];
	scan(pint, n);
	sort(pint, n);
	print(pint, n);
	delete[] pint;
	float* pfloat = new float[n];
	cout << "输入n个float:" << endl;
	scan(pfloat, n);
	sort(pfloat, n);
	print(pfloat, n);
	delete[] pfloat;
	double* pdouble = new double[n];
	cout << "输入n个double:" << endl;
	scan(pdouble, n);
	sort(pdouble, n);
	print(pdouble, n);
	delete[] pdouble;
	return 0;
}

