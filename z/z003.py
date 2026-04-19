calories = int(input())
if calories < 1600:
    print("deficit")
elif calories > 1900:
    print("excessive")
else:
    print("moderate")