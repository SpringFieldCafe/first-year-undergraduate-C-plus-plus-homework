#include<iostream>
using namespace std;
void scan(int* p, int n)
{
	for (int i = 0; i < n; i++)
	{
		cin >> p[i];

	}
}
void scan(float* p, int n)
{
	for (int i = 0; i < n; i++)
	{
		cin >> p[i];

	}
}
void scan(double* p, int n)
{
	for (int i = 0; i < n; i++)
	{
		cin >> p[i];

	}
}

void sort(int*p, int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n - 1; j++)
		{
			if (p[j] > p[j + 1]) {
				int temp = p[j]; p[j] = p[j + 1]; p[j + 1] = temp;
			}
		}
	}
}
void sort(float*p, int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n - 1; j++)
		{
			if (p[j] > p[j + 1]) {
				float temp = p[j]; p[j] = p[j + 1]; p[j + 1] = temp;
			}
		}
	}
}
void sort(double*p, int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n - 1; j++)
		{
			if (p[j] > p[j + 1]) {
				double temp = p[j]; p[j] = p[j + 1]; p[j + 1] = temp;
			}
		}
	}
}

void print(int* p, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << p[i] << "   ";
	}
	cout << "\n";
}
void print(float* p, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << p[i] << "   ";
	}
	cout << "\n";
}
void print(double* p, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << p[i] << "   ";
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
