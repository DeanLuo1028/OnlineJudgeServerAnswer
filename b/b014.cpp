#include <iostream>
#include <sstream>
#include <algorithm>
using namespace std;

int main() {
    long long numbers[] = {0LL, 0LL, 0LL};
    for(int i = 0; i < 3; i++) {
        string line;
        getline(cin, line);
        stringstream ss(line);
        long long num;
        while(ss >> num) {
            numbers[i] += num;
        }
    }

    auto it = max_element(numbers, numbers+3); // 最大值的位置
    cout << static_cast<int>(it - numbers) + 1 << ' ' << *it << endl;
    
    return 0;
}
