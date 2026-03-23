l = list(map(int, input().split()))[1:]
d = {}
for i in range(len(l)):
    if l[i] in d: d[l[i]] += 1
    else: d[l[i]] = 1

max_v = max(d.values())
for k, v in d.items():
    if v == max_v:
        print(k, v)
        break