#include <iostream>
using namespace std;

// 最優解
// 公式：(首項+末項)*項數/2
int main() {
    int n, sum_odd=0, sum_even=0;
    cin >> n;
    // n & 1 等同於 n%2
    if(n & 1) { // n 是奇數
        sum_odd = (1+n) * (n/2+1) / 2;
        sum_even = (n+1) * (n/2) / 2;
    } else { // n 是偶數
        sum_odd = n * n/2 / 2;
        sum_even = (2+n) * n/2 / 2;
    }

    cout << sum_odd << '\n'
    << sum_even << endl;
return 0;
}
