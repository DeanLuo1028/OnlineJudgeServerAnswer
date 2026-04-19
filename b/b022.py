call_cnt = 0
def fib(n):
    global call_cnt
    call_cnt += 1
    return n if n <= 1 else fib(n-1) + fib(n-2)


print(fib(int(input())), end=' ')
print(call_cnt)