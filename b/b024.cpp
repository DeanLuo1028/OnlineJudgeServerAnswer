#include <iostream>
#include <array>
using namespace std;
using ll = long long;

array<ll, 90> memo;
ll func(ll n) {
    if (memo[n]) return memo[n];
    return memo[n] = func(n-1) + func(n-2);
}

int main() {
    memo.fill(0);
    memo[0] = 1;
    memo[1] = 1;
    memo[2] = 2;
    ll n, k;
    cin >> n;
    k = func(n);
    cout << k << " " << func(k % n) << endl;
    return 0;
}