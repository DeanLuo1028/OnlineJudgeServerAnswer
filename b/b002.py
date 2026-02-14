l = list(map(int, input().split()))
del l[0]
n = max(l)
print(l.index(n)+1, n)