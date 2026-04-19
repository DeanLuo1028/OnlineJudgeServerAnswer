#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int H, W;
    cin >> H >> W;
    vector<vector<int>> land(H);
    for(auto& row : land) row.reserve(W);
    
    int i, x;
    for(auto& row : land) {
        for(i=0; i<W; ++i) {
            cin >> x;
            row[i] = x;
        }
    }

    vector<vector<int>> dp(H); // dp[i][j] 代表「以 (i,j) 為右下角的最大正方形邊長」
    for(auto& row : dp) row.resize(W); // 全部初始化為 0
    int max_size = 0;

    for(i=0; i<H; ++i) {
        for(int j=0; j<W; ++j) {
            if(land[i][j] != 0) continue;
            // land[i][j] == 0 表示自身是空地，可以開始嘗試
            // 如果在第一行或第一列，最大正方形只能是1x1
            if(i == 0 || j == 0) {
                dp[i][j] = 1;
            } else {
                // 開始嘗試往左、往上、往左上擴展
                // dp[i-1][j] = k 👉 表示「從 (i-1,j) 往左，有一整條長度 k 的邊是安全的」
                // dp[i][j-1] = k 👉 表示「從 (i,j-1) 往上，有一整條長度 k 的邊是安全的」
                // dp[i-1][j-1] = k 👉 表示「左上有一個 k×k 的完整正方形」
                // 🔥 所以三個合起來代表： 「一個 (k+1)×(k+1) 正方形所需要的所有格子都已經被保證了」
                dp[i][j] = min({ // 用 min 是因為，最小的那個 dp 值，就是「第一個會壞掉的地方」
                    dp[i-1][j],
                    dp[i][j-1],
                    dp[i-1][j-1]
                }) + 1;
            }
            max_size = max(max_size, dp[i][j]); // 更新最大邊長
        }
    }

    cout << max_size * max_size << endl;
}