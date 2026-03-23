#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

string multiply(string num1, string num2) {
    if (num1 == "0" || num2 == "0") return "0";

    int n1 = num1.size(), n2 = num2.size();
    vector<int> res(n1 + n2, 0); // 乘積位數最多為 n1 + n2

    // 1. 直式乘法核心邏輯
    for (int i = n1 - 1; i >= 0; i--) {
        for (int j = n2 - 1; j >= 0; j--) {
            int mul = (num1[i] - '0') * (num2[j] - '0');
            int p1 = i + j, p2 = i + j + 1;
            int sum = mul + res[p2];

            res[p2] = sum % 10;   // 個位數留在原地
            res[p1] += sum / 10;  // 進位加到前一位
        }
    }

    // 2. 轉回字串並去除前導零
    string s = "";
    for (int p : res) {
        if (!(s.length() == 0 && p == 0)) { // 略過前面的 0
            s += to_string(p);
        }
    }
    return s.length() == 0 ? "0" : s;
}

int main() {
    int n;
    string result = "1";
    cin >> n;
    for(int i=1;i<=n;i++) {
        result = multiply(result, to_string(i));
    }
    cout << result << endl;
}