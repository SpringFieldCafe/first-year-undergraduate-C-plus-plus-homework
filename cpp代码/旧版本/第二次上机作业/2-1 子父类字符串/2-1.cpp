#include<string>
#include<iostream>
using namespace std;
int main()
{
	int cot=0;
	string str, substr;
	cout << "input string:" << endl;
	cin >> str ;
	cout << "input substring" << endl;
	cin >> substr;
	for (int i=0,k=0; i < str.size(); i++) {
		if (str[i] == substr[0])
		{
			k = i;
			bool p=0;
			for (int j = 0; k < str.size(), j < substr.size(); k++, j++)
			{
				if (str[k] == substr[j]) p=true;
				else p = false;
			}
			if (p) cot++;
		}
	}
	cout << "number:" << cot << "\n";
    return 0;
}
