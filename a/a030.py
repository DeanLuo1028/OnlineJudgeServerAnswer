a, b = map(int, input().split())
if a == b:
    print(f'{a}={a}')
else:
    total = 0
    for i in range(a, b, 1 if a < b else -1):
        print(f'{i}+', end='')
        total += i
    total += b
    print(f'{b}={total}')