s1, s2 = input().split()
i, j = 0, 0
while i < len(s1) and j < len(s2):
    if s1[i] == s2[j]:
        i += 1
    j += 1
print("YES" if i == len(s1) else "NO")
