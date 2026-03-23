def is_palindrome(s):
    """輸入一個字串，判斷它是不是迴文。"""
    left, right = 0, len(s) - 1
    while left < right:
        if s[left] != s[right]:
            return False
        left += 1
        right -= 1
    return True

s = input().strip()
print("YES" if is_palindrome(s) else "NO")
