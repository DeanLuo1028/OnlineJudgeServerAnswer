// ✔ 找一段連續子陣列的最大和（Maximum Subarray Problem）
// 也就是著名的 Kadane’s Algorithm。
#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int x;
    int curr = 0, best = 0;

    for(int i = 0; i < N; i++) {
        cin >> x;
        curr += x;
        if(curr < 0) curr = 0;
        if(curr > best) best = curr;
    }

    cout << best;
    return 0;
}