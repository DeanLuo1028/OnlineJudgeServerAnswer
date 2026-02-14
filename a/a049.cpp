#include <iostream>
using namespace std;

int main() {
    int n, r, i, j;
    cin >> n;
    for (i = 0; i < n; ++i) {
        r = i % 3;
        for(j = 0; j < r; ++j) cout << "-";
        for(j = 0; j < n-r; ++j) {
            if(j % 3 == 0) cout << "@";
            else cout << "-";
        }
        cout << endl;
    }
}