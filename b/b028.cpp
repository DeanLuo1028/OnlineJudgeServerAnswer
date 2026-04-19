// 這題只能使用DP，不能用貪婪法，因為這裡的幣值組合 不是正規（canonical）
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int coins[] = {1, 5, 10, 12, 16, 20};

int main() {
    int N;
    cin >> N;
    
    vector<int> dp(N + 1, 1e9); // 初始設成很大值
    dp[0] = 0; // DP起點：0元需要0個硬幣

    for (int i = 1; i <= N; i++) { // 對於1~N的每個金額i
        for (int c : coins) { // 嘗試每種硬幣
            if (i >= c) // 如果當前金額i大於等於硬幣c（如果金額小於硬幣，就無法使用）
                dp[i] = min(dp[i], dp[i - c] + 1); // 更新dp[i]：看是使用硬幣c後還是之前的dp[i]更小（更少的所需硬幣數）
        }
    }

    cout << dp[N]; // 輸出dp[N]，即為組成N元所需的最少硬幣數
    return 0;
}