# 輸入
a, b = map(int, input().split())

# 判斷獎金
bonus = 0
if a % 2 == 1:
    bonus += 100
if b in [2, 5, 8]:
    bonus += 200
if a == b:
    bonus += 50

# 計算獎金
print(bonus)