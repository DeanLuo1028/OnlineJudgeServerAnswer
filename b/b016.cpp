#include <iostream>
// 需要 boost 庫
// #include <boost/multiprecision/cpp_int.hpp>

// using namespace boost::multiprecision;

// int main() {
//     cpp_int a, b;
//     std::cin >> a;
//     std::cin >> b;
//     std::cout << a + b << std::endl;
// }

#include <string>
#include <algorithm>
#include <vector>

using namespace std;

// 大數加法函數 (處理 a + b)
string add(string a, string b) {
    string res = "";
    int i = a.size() - 1, j = b.size() - 1, carry = 0;
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry + (i >= 0 ? a[i--] - '0' : 0) + (j >= 0 ? b[j--] - '0' : 0);
        res += to_string(sum % 10);
        carry = sum / 10;
    }
    reverse(res.begin(), res.end());
    return res;
}

int main() {
    string num1, num2;
    cin >> num1; cin >> num2;
    cout << add(num1, num2) << endl;
    
    return 0;
}

