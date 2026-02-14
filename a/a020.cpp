#include <iostream>
using namespace std;

int main() {
    int a, b, bonus = 0;
    cin >> a >> b;
    if(a % 2 == 1) {
        bonus += 100;
    }
    if(b == 2 || b == 5 || b == 8) {
        bonus += 200;
    }
    if(a == b) {
        bonus += 50;
    }
    cout << bonus << endl;
    return 0;
}