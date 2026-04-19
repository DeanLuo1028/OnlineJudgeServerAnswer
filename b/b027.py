# H, W = map(int, input().split())
# land = [list(map(int, input().split())) for _ in range(H)]
# max_area = 0
# for i in range(H):
#     for j in range(W):
#         if land[i][j] == 0:
#             size = 1
#             while True:
#                 if i + size < H and j + size < W:
#                     if all(land[i + k][j + size] == 0 for k in range(size)) and all(land[i + size][j + k] == 0 for k in range(size)):
#                         size += 1
#                     else:
#                         break
#                 else:
#                     break
#             max_area = max(max_area, size * size)

# 最優解
H, W = map(int, input().split())
land = [list(map(int, input().split())) for _ in range(H)]

dp = [[0]*W for _ in range(H)] # dp[i][j] 代表「以 (i,j) 為右下角的最大正方形邊長」
max_size = 0

for i in range(H):
    for j in range(W):
        if land[i][j] != 0: continue
        # land[i][j] == 0 表示自身是空地，可以開始嘗試
        # 如果在第一行或第一列，最大正方形只能是1x1
        if i == 0 or j == 0:
            dp[i][j] = 1
        else:
            # 開始嘗試往左、往上、往左上擴展
            # dp[i-1][j] = k 👉 表示「從 (i-1,j) 往左，有一整條長度 k 的邊是安全的」
            # dp[i][j-1] = k 👉 表示「從 (i,j-1) 往上，有一整條長度 k 的邊是安全的」
            # dp[i-1][j-1] = k 👉 表示「左上有一個 k×k 的完整正方形」
            # 🔥 所以三個合起來代表： 「一個 (k+1)×(k+1) 正方形所需要的所有格子都已經被保證了」
            dp[i][j] = min( # 用 min 是因為，最小的那個 dp 值，就是「第一個會壞掉的地方」
                dp[i-1][j],
                dp[i][j-1],
                dp[i-1][j-1]
            ) + 1
        max_size = max(max_size, dp[i][j]) # 更新最大邊長

print(max_size * max_size)