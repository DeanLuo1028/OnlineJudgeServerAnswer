#include <iostream>
using namespace std;

//         圓盤數  起始柱  目標柱  輔助柱
void hanoi(int n, int f, int t, int b) {
    if (n==0) return;
    hanoi(n-1,f,b,t);
    cout << "Ring " << n
    << " from " << f
    << " to " << t << endl;
    hanoi(n-1, b, t, f);
}

int main() {
    int n;
    cin >> n;
    hanoi(n, 1, 3, 2);
    return 0;
}
