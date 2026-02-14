#include <iostream>
#include <string>
using namespace std;

string func(int a, int b) {
    if (a > b) {
        return "A " + to_string(a - b);
    } else if (b > a) {
        return "B " + to_string(b - a);
    } else {
        return "0";
    }
}

int main() {
    int a, b, n;
    cin >> n;
    for(int i = 1; i <= n; ++i){
        cin >> a >> b;
        cout << "Case " << i << ": " << func(a, b) << endl;
    }
    return 0;
}