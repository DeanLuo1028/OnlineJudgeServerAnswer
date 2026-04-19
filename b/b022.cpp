#include <iostream>
using namespace std;

int call_cnt = 0;
int fib(int n) {
    call_cnt++;
    return n <= 1 ? n : fib(n - 1) + fib(n - 2);
}

int main() {
    int n;
    cin >> n;
    cout << fib(n) << ' ';
    cout << call_cnt;
    return 0;
}