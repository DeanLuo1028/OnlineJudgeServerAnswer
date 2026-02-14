import math
a, b = map(float, input().split())
print(int(b*math.log10(a))+1)