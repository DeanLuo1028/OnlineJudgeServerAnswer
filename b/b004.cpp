#include <iostream>
using namespace std;

int main() {
    int n, m, i, p;
    cin >> n >> m;
    // arr表示有沒有回來，true表示有回來，false表示沒回來
    bool arr[n+1] = {false}; // 假設全部都沒回來
    for(i = 0; i < m; ++i) {
        cin >> p;
        arr[p] = true;
    }
    for(i = 1; i <= n; ++i) {
        if(!arr[i]) {
            cout << i << ' ';
        }
    }
    return 0;
}