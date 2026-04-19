class Student:
    __slots__ = ['num', 'ms', 'ts'] # 編號、數學成績、總分
    def __init__(self, num, math_score, total_score) -> None:
        self.num: int = num
        self.ms: int = math_score
        self.ts: int = total_score

n = int(input())
students = [] # type: list[Student]

for _ in range(n):
    #l = list(map(int, input().split())) # 原本的寫法
    l = [int(x) for x in input().split()] # 更好的寫法
    num = l.pop(0) # 第一個是編號，剩下的是成績
    students.append(Student(num, l[2], sum(l)))

# 使用 lambda 建立一個元組 (總分, 數學成績)
# 排序時會先看總分，總分相同時再比數學成績
students.sort(key=lambda st: (st.ts, st.ms), reverse=True) # 以總分排序，從大到小

for st in students:
    print(st.num)