# 最優解
# 公式：(首項+末項)*項數/2
n = int(input())
# n & 1 等同於 n%2
if n & 1: # n 是奇數
    sum_odd = (1+n) * (n//2+1) // 2
    sum_even = (n+1) * (n//2) // 2
else: # n 是偶數
    sum_odd = n * (n//2) // 2
    sum_even = (2+n) * (n//2) // 2

print(sum_odd)
print(sum_even)
