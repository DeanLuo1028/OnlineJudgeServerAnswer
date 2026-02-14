#include <iostream>
#include <cmath>    // 提供 sqrt, pow, hypot 函數
#include <iomanip>  // 提供 setprecision 控制小數點

using namespace std;

int main() {
    double x1, y1, x2, y2;

    // 讀取輸入
    cin >> x1 >> y1 >> x2 >> y2;

    // 使用 hypot(dx, dy) 
    // 它可以直接計算直角三角形的斜邊，且能有效避免中間運算產生的溢位問題
    double d = hypot(x2 - x1, y2 - y1);
    

    // 3. 格式化輸出至小數點後三位
    cout << fixed << setprecision(3) << d << endl;

    return 0;
}