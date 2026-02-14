h, m = map(int, input().split())
T = h*60+m
if 860 <= T <= 1000: # 14:20-16:40
    print("YES")
else:
    print("NO")