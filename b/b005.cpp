#include <iostream>
#include <map>
#include <algorithm>
using namespace std;

int main() {
    int n, i, a;
    cin >> n;
    map<int, int> m;
    for(i = 0; i < n; ++i) {
        cin >> a;
        if(m[a]) m[a]++;
        else m[a] = 1;
    }
    auto max = *max_element(m.begin(), m.end(), [](const auto& a, const auto& b) {
        return a.second < b.second; // 比較次數
    });
    cout << max.first << " " << max.second << endl;
    return 0;
}