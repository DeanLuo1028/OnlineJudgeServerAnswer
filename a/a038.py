def func(a: int, b: int) -> str:
    if a > b:
        return "A " + str(a-b)
    elif b > a:
        return "B " + str(b-a)
    else:
        return "0"

while True:
    a, b = map(int, input().split())
    if a == 0 and b == 0:
        break
    print(func(a, b))