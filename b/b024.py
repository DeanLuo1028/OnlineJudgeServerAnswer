memo = [0] * 100
memo[:3] = [1, 1, 2]
def func(n: int) -> int:
    if memo[n]:
        return memo[n]
    memo[n] = func(n - 1) + func(n - 2)
    return memo[n]

n = int(input())
k = func(n)
print(k, func(k%n))