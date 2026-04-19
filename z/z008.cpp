#include <iostream>
#include <array>
#include <algorithm>
using namespace std;

int main() {
    array<int, 10> numbers = {66, 75, 76, 82, 84, 85, 68, 47, 92, 46};
    int n; cin >> n;

    // 尋找 n
    auto it = std::find(numbers.begin(), numbers.end(), n);

    if (it != numbers.end()) { // 在 numbers 中
        cout << "congratulations" << endl;
    } else {
        cout << "thank you" << endl;
    }
    return 0;
}