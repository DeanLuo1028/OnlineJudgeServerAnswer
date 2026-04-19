def hanoi(n: int, f: int, t: int, b: int):
    if n == 0: return
    hanoi(n-1, f, b, t)
    print(f"Ring {n} from {f} to {t}")
    hanoi(n-1, b, t, f)

hanoi(int(input()), 1, 3, 2)