# 小綠=g，阿藍=b，阿紫=p，大綠=G
g = int(input())
G = g + 3
b = g * 2 - 5
p = 10 * ((b // 10) % 10) + G % 10

print(p)