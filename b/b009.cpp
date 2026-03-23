#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;
    int i = 0, j = 0;
    // 確認s1是否為s2的子序列
    while (i < s1.size() && j < s2.size()) {
        if (s1[i] == s2[j]) i++;
        j++;
    }
    cout << (i == s1.size() ? "YES" : "NO") << endl;
    return 0;
}