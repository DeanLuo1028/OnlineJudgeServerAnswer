def func(a: int, b: int) -> str:
    if a > b:
        return "A " + str(a-b)
    elif b > a:
        return "B " + str(b-a)
    else:
        return "0"

for _ in range(int(input())):
    print(func(*map(int, input().split())))