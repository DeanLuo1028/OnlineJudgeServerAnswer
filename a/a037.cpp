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
    int n;
    cin >> n;
    int a, b;
    while(n--) {
        cin >> a >> b;
        cout << func(a, b) << endl;
    }
}