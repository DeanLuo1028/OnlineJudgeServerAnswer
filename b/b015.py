for i in range(3):
    names = input().split()
    if "BILL" in names:
        print(i + 1, names.index("BILL") + 1)
        break
else:
    print("NO")