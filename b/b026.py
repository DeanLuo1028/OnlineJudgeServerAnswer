# 找一段連續子陣列的最大和（Maximum Subarray Problem）
# 也就是著名的 Kadane’s Algorithm。

data = list(map(int, input().split()))
N = data[0]

curr = 0
best = 0

for i in range(1, N + 1):
    x = data[i]
    curr += x
    if curr < 0:
        curr = 0
    if curr > best:
        best = curr

print(best)
