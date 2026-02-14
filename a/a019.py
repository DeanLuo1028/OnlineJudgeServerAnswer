# 輸入
a, b = map(int, input().split())

# 判斷獎金
bonus1 = 0
bonus2 = 0
bonus3 = 0
if a % 2 == 1:
    bonus1 = 100
if b in [2, 5, 8]:
    bonus2 = 200
if a == b:
    bonus3 = 50

# 計算獎金
print(max(bonus1, bonus2, bonus3))