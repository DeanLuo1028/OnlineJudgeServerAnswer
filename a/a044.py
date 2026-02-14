def factor(n):
    """回傳n的因數
    Args:
        n (int): 整數
    Returns:
        list[int]: n的因數
    """
    if n == 1: return [1]
    else:
        f = []
        for i in range(1, n+1):
            if n % i == 0:
                f.append(i)
        return f

n = int(input())
factors = factor(n)
factors.remove(n) # 移除n本身
s = sum(factors) # 因數之和
if s > n:
    print("Abundant") # n是盈數
elif s == n:
    print("Perfect") # n是完美數
else:
    print("Deficient") # n是虧數