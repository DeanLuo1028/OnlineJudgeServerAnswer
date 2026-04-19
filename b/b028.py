conins = [1, 5, 10, 12, 16, 20]

N = int(input())

dp = [1e9] * (N + 1) # 初始設成很大值
dp[0] = 0 # DP起點：0元需要0個硬幣

for i in range(1, N + 1): # 對於1~N的每個金額i
    for c in conins: #  嘗試每種硬幣
        if i >= c: # 如果當前金額i大於等於硬幣c（如果金額小於硬幣，就無法使用）
            dp[i] = min(dp[i], dp[i - c] + 1) # 更新dp[i]：看是使用硬幣c後還是之前的dp[i]更小（更少的所需硬幣數）

print(dp[N]) # 輸出dp[N]，即為組成N元所需的最少硬幣數