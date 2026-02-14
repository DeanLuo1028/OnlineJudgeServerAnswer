n, m = map(int, input().split())
minute = 0
while n < m:
    n *= 3
    minute += 1
print(minute)