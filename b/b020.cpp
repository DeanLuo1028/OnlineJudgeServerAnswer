#include <iostream>
#include <vector>
#include <string>
#include <algorithm> // sort
using namespace std;

int main() {
    int n; cin >> n;
    vector<string> names(n);
    for(string& m : names) cin >> m;

    // 排序範圍：從開始到結束
    sort(names.begin(), names.end());
    
    for(string& m : names) cout << m << endl;
    return 0;
}