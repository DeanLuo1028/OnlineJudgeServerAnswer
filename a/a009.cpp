#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n < 11) {
        cout << n * 100 << endl;
    } else {
        // 每11盒算成10盒，和剩下的合起來1盒100算總價
        cout << (n / 11 * 10 + n % 11) * 100 << endl;
    }
    return 0;
}