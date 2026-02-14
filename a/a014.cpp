#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int num[3];
    for (int i = 0; i < 3; ++i) {
        cin >> num[i];
    }
    cout << *min_element(num, num + 3) << endl;
    return 0;
}