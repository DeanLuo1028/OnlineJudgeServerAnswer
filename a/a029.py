a, b = map(int, input().split())
total = 0
for i in range(a, b):
    print(f'{i}+', end='')
    total += i
total += b
print(f'{b}={total}')