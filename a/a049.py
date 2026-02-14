n = int(input())
for i in range(n):
    r = i % 3
    print("-"*r, end="")    
    for j in range(n-r):
        if j % 3 == 0: print("@", end="")
        else: print("-", end="")
    print()
