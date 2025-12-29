#include <iostream>
#include <cstring>
using namespace std;

class Stringa {
public:
    Stringa() : s(nullptr), len(0) {}

    Stringa(const Stringa& other) : len(other.len) {
        if (other.s) {
            s = new char[len + 1];
            strcpy(s, other.s);
        } else {
            s = nullptr;
        }
    }

    Stringa(Stringa&& other) noexcept : s(other.s), len(other.len) {
        other.s = nullptr;
        other.len = 0;
    }

    ~Stringa() {
        delete[] s;
    }

    Stringa& operator=(const Stringa& other) {
        if (this != &other) {
            delete[] s;
            len = other.len;
            if (other.s) {
                s = new char[len + 1];
                strcpy(s, other.s);
            } else {
                s = nullptr;
            }
        }
        return *this;
    }

    Stringa& operator=(Stringa&& other) noexcept {
        if (this != &other) {
            delete[] s;
            s = other.s;
            len = other.len;
            other.s = nullptr;
            other.len = 0;
        }
        return *this;
    }

    void getstring() {
        cout << "请输入字符串长度: ";
        cin >> len;
        cin.ignore();
        delete[] s;
        s = new char[len + 1];
        cout << "请输入字符串内容: ";
        cin.getline(s, len + 1);
    }

    void display() const {
        if (s) {
            cout << s << endl;
        } else {
            cout << "(空字符串)" << endl;
        }
    }

    int length() const {
        return len;
    }

    Stringa operator+(const Stringa& other) const {
        Stringa result;
        result.len = len + other.len;
        result.s = new char[result.len + 1];
        if (s) strcpy(result.s, s);
        else result.s[0] = '\0';
        if (other.s) strcat(result.s, other.s);
        return result;
    }

    bool operator==(const Stringa& other) const {
        return strcmp(s ? s : "", other.s ? other.s : "") == 0;
    }

    char& operator[](int index) {
        return s[index];
    }

    const char& operator[](int index) const {
        return s[index];
    }

    int find(const char* substr) const {
        if (!s || !substr) return -1;
        char* pos = strstr(s, substr);
        return pos ? pos - s : -1;
    }

    friend Stringa maxsubstring(const Stringa& str1, const Stringa& str2);

private:
    int len;
    char* s;
};

Stringa maxsubstring(const Stringa& str1, const Stringa& str2) {
    Stringa result;
    int max_len = 0;
    int start = 0;

    int** dp = new int*[str1.len + 1];
    for (int i = 0; i <= str1.len; i++) {
        dp[i] = new int[str2.len + 1];
        memset(dp[i], 0, (str2.len + 1) * sizeof(int));
    }

    for (int i = 1; i <= str1.len; i++) {
        for (int j = 1; j <= str2.len; j++) {
            if (str1.s[i - 1] == str2.s[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
                if (dp[i][j] > max_len) {
                    max_len = dp[i][j];
                    start = i - max_len;
                }
            } else {
                dp[i][j] = 0;
            }
        }
    }

    if (max_len > 0) {
        result.len = max_len;
        result.s = new char[max_len + 1];
        strncpy(result.s, str1.s + start, max_len);
        result.s[max_len] = '\0';
    }

    for (int i = 0; i <= str1.len; i++) {
        delete[] dp[i];
    }
    delete[] dp;

    return result;
}

int main() {
    Stringa a1, a2;
    
    cout << "输入第一个字符串信息：" << endl;
    a1.getstring();
    
    cout << "输入第二个字符串信息：" << endl;
    a2.getstring();
    
    cout << "第一个字符串是：";
    a1.display();
    
    cout << "第二个字符串是：";
    a2.display();
    
    Stringa result = maxsubstring(a1, a2);
    
    cout << "它们的最长公共子串是：";
    result.display();
    
    return 0;
}  
