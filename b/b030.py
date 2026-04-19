n, m = map(int, input().split())
ma = 0
length = [0] * n
satisfaction = [0] * n
max_satisfaction = [-1] * (m+1)

for i in range(n):
    length[i], satisfaction[i] = map(int, input().split())

max_satisfaction[0] = 0

for i in range(n):
    for j in range(m, length[i]-1, -1):
        # 🔍 內層倒著跑 j = m → len[i]
        # 這是 0/1 背包的重要技巧：倒著跑才能確保每個物品只被使用一次。
        # 如果正著跑，就會變成「無限背包」。
        if max_satisfaction[j-length[i]] != -1:
            max_satisfaction[j] = max(max_satisfaction[j], max_satisfaction[j-length[i]]+satisfaction[i])
            # 若滿足感 j-len[i] 可達（表示已可以湊出這個滿足感），
            # 那加入第 i 個影片後，我可以湊出滿足感 j，
            # 滿足感變成： 之前的值 max_satisfaction[j-len[i]] + 當前影片滿足感 satisfaction[i]
        if max_satisfaction[j]>ma:
            ma = max_satisfaction[j]

print(ma)