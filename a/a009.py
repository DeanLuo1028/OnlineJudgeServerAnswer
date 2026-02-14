n = int(input())
if n < 11:
    print(n * 100)
else:
    # 每11盒算成10盒，和剩下的合起來1盒100算總價
    print((n // 11 * 10 + n % 11) * 100)