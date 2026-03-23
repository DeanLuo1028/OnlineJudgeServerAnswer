#include <iostream>
using namespace std;

int main() {
    int n, max = 0, max_index = 0, a;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a;
        if (a > max) {
            max = a;
            max_index = i;
        }
    }
    cout << max_index + 1 << ' ' << max << endl;
}