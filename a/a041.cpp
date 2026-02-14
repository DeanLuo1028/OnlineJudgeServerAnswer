#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int result = n >= 5 ? n + ((n - 1) / 4) : n;
    cout << result << endl;
}