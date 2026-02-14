#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a, b, bonus1 = 0, bonus2 = 0, bonus3 = 0;
    cin >> a >> b;
    if(a % 2 == 1) {
        bonus1 = 100;
    }
    if(b == 2 || b == 5 || b == 8) {
        bonus2 = 200;
    }
    if(a == b) {
        bonus3 = 50;
    }
    cout << max({bonus1, bonus2, bonus3}) << endl;
    return 0;
}