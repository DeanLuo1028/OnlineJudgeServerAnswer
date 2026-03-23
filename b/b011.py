data = [input() for _ in range(3)]
sum_total = 0
for s in data:
    num = ''.join(c for c in s if c.isdigit())
    sum_total += int(num)

print(sum_total)