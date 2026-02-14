#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    if(a == b) {
        cout << a << '=' << a << endl;
    } else {
        int total = 0;
        int dir = a < b ? 1 : -1;
        for(int i = a; i != b; i += dir) {
            cout << i << '+';
            total += i;
        }
        total += b;
        cout << b << '=' << total << endl;
    }
    return 0;
}