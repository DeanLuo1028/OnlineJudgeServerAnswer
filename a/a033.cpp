#include <iostream>
#include <string>
#include <iomanip> // 用於控制輸出格式

using namespace std;

int main() {
    string s;
    if (!(cin >> s)) return 0;

    // 1. 取得最後 4 個字元
    // 如果字串長度小於 4，則取全部
    string last4 = (s.length() >= 4) ? s.substr(s.length() - 4) : s;

    // 2. 格式化輸出
    // setfill('_')：設置填充字元為底線
    // setw(8)：設置欄位寬度為 8
    // right：靠右對齊（預設即為靠右）
    cout << '|' 
         << setfill('_') << setw(8) << right << last4 
         << '|' << endl;

    return 0;
}