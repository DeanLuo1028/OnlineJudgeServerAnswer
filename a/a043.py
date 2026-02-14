def gcd(a, b): # 計算最大公因數
    while b: a, b = b, a % b
    return a

a, b = map(int, input().split())
print(gcd(a, b))