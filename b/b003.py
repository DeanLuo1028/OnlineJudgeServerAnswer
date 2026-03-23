numbers = list(map(int, input().split()))[1:]
m = numbers.pop()
g, l = 0, 0
for n in numbers:
    if n > m: g += 1
    elif n < m: l += 1
print(g, l)