#include <iostream>
using namespace std;

int main() {
    int n, r;
    cin >> n >> r;
    int answer = 1;
    for(int i = n; i > n - r; --i) {
        answer *= i;
    }
    cout << answer << endl;
    return 0;
}