#include <iostream>
#include <vector>
#include <algorithm> // sort
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> moneys(n, 0);
    for(int& m : moneys) cin >> m;
    
    // 排序範圍：從開始到結束            降序排列
    sort(moneys.begin(), moneys.end(), std::greater<int>());
    
    for(int& m : moneys) cout << m << ' ';
    return 0;
}