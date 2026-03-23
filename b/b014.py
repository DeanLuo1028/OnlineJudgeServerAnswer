numbers = [0] * 3
for i in range(3):
    numbers[i] = sum(map(int, input().split()))

max_num = max(numbers)
print(numbers.index(max_num)+1, max_num)