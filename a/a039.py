def func(a: int, b: int) -> str:
    if a > b:
        return "A " + str(a-b)
    elif b > a:
        return "B " + str(b-a)
    else:
        return "0"

while True:
    try:
        user_input = input()
    except EOFError:
        break
    a, b = map(int, user_input.split())
    print(func(a, b))