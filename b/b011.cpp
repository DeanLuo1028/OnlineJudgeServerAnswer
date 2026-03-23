#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, num;
    int sum = 0;
    for(int i = 0; i < 3; ++i) {
        cin >> s;
        for (char& c : s) if (isdigit(c)) num += c;
    sum += stoi(num);
    num = "";
    }
    cout << sum << endl;
}