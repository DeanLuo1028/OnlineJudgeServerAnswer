#include <iostream>
using namespace std;

int main() {
    int n, m, minute = 0;
    cin >> n >> m;
    while (n < m) {
        n *= 3;
        minute += 1;
    }
    cout << minute << endl;
    return 0;
}