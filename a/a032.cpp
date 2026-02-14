#include <iostream>
#include <string>
using namespace std;

int main() {
    int a, b, ans;
    string s;
    cin >> s;
    for(int i = 0; i < s.length(); ++i) {
        if(s[i] == '+' || s[i] == '-' || s[i] == '*' || s[i] == '/') {
            a = stoi(string(s).substr(0, i));
            b = stoi(string(s).substr(i + 1));
            if(s[i] == '+') ans = a + b;
            else if(s[i] == '-') ans = a - b;
            else if(s[i] == '*') ans = a * b;
            else if(s[i] == '/') ans = a / b;
            break;
        }
    }
    cout << ans << endl;
}