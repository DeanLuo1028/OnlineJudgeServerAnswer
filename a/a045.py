def is_prime(n: int) -> bool:
    """判斷n是否為質數
    Args:
        n (int): 要判斷的數字
    Returns:
        bool: 如果n是質數，返回True；否則返回False
    """
    if n <= 1:
        return False
    if n == 2:
        return True
    if n % 2 == 0:
        return False
    # 只需要遍歷到根號n即可
    for i in range(3, int(n**0.5) + 1, 2):
        if n % i == 0: return False
    return True

print("YES" if is_prime(int(input())) else "NO")