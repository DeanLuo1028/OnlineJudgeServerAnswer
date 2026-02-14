#include <iostream>
using namespace std;

int main() {
    int h, m;
    cin >> h >> m;
    int T = h * 60 + m;
    if (860 <= T && T <= 1000) { // 14:20-16:40
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    return 0;
}