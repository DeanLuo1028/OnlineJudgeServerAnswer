memo = [[0] * 40 for _ in range(40)]
for i in range(40):
    memo[i][0] = 1
    memo[0][i] = 1

def func(x, y):
    if memo[x][y]:
        return memo[x][y]
    memo[x][y] = func(x - 1, y) + func(x, y - 1)
    return memo[x][y]

print(func(*map(int, input().split())))