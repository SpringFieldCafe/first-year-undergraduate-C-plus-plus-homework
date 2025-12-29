#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

class Stringa {
public:
    Stringa() {
        s = NULL;
        len = 0;
    }
    ~Stringa() {
        if (s) {
            delete[] s;
        }
    }
    void getstring() {
        cout << "input length:\n";
        cin >> len;
        cin.ignore(); 
        s = new char[len + 1];
        cout << "input sentence:\n";
        cin.getline(s, len + 1);
    }
    void display() {
        cout << "the sentence:\n";
        cout << s << endl;
    }
    friend Stringa maxsubstring(Stringa str1, Stringa str2) {
        Stringa result;
        int max_len = 0;
        for (int i = 0; i < str1.len; i++) {
            for (int j = 0; j < str2.len; j++) {
                int k = 0;
                while (i + k < str1.len && j + k < str2.len && str1.s[i + k] == str2.s[j + k]) {
                    k++;
                }
                if (k > max_len) {
                    max_len = k;
                    if (result.s) {
                        delete[] result.s;
                    }
                    result.s = new char[max_len + 1];
                    strncpy(result.s, str1.s + i, max_len);
                    result.s[max_len] = '\0';
                    result.len = max_len;
                }
            }
        }
        return result;
    }

private:
    int len;
    char* s;
};

int main() {
    Stringa a1, a2;
    a1.getstring();
    a2.getstring();
    a1.display();
    a2.display();
    Stringa result = maxsubstring(a1, a2);
    cout << "The longest common substring is: ";
    result.display();
    return 0;
}   
