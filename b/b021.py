class student:
    def __init__(self, n, math_score, total_score) -> None:
        self.n = n
        self.ms = math_score
        self.ts = total_score
n = int(input())
d = []
for i in range(n):
    l = list(map(int, input().split()))
    num = l.pop(0)
    d.append(student(num, l[2], sum(l)))

def take_total_score(student): return student.ts

d.sort(key=take_total_score)
for st in d:
    print(st.ms)