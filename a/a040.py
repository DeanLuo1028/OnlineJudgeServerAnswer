def func(a: int, b: int) -> str:
    if a > b:
        return "A " + str(a-b)
    elif b > a:
        return "B " + str(b-a)
    else:
        return "0"

for i in range(1, int(input()) + 1):
    print(f"Case {i}: {func(*map(int, input().split()))}")