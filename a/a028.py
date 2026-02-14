n, r = map(int, input().split())
answer = 1
for i in range(n, n - r, -1):
    answer *= i
print(answer)