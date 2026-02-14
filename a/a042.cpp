#include <iostream>
using namespace std;
using ll = long long;

int main() {
    ll n;
    // 讀取輸入 N
    cin >> n;

    ll base = 13;
    ll result = 1;
    ll mod = 100;

    // 使用快速冪演算法 (Binary Exponentiation) 處理大次方
    while (n > 0) {
        if (n % 2 == 1) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        n /= 2;
    }

    // result 現在是 13^N % 100 (最後兩位數)
    // 取得十位數：除以 10 
    int tens_digit = (result / 10) % 10;
    cout << tens_digit << endl;

    return 0;
}