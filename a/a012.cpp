#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cout << (n & 1 ? "ODD" : "EVEN") << endl;
    return 0;
}