#include <iostream>
#include <array>
using namespace std;
using ll = long long;

array<array<ll, 40>, 40> memo;
ll func(ll x, ll y) {
    if (memo[x][y]) return memo[x][y];
    return memo[x][y] = func(x-1, y) + func(x, y-1);
}

int main() {
    for (auto& row : memo) row.fill(0);
    for(int i = 0; i < 40; ++i) {
        memo[i][0] = 1;
        memo[0][i] = 1;
    }
    ll x, y;
    cin >> x >> y;
    cout << func(x, y) << endl;
    return 0;
}