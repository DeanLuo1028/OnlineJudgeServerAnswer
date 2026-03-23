l = list(map(int, input().split()))
for i in sorted(set(range(1, l[0] + 1)) - set(l[2:])): print(i, end=' ')