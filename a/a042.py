n = int(input().strip())
# 使用 pow(base, exp, mod) 函數進行大數模運算
# 這會計算 (13^n) % 100，效率極高
# 取得結果的最後兩位數
last_two_digits = pow(13, n, 100)
# 取得十位數：先除以 10，再取整數部分
tens_digit = last_two_digits // 10
print(tens_digit)