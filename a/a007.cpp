#include <iostream>
using namespace std;

int main() {
    int m;
    cin >> m;
    //    整數除法就是小時   餘數就是分鐘
    cout << m / 60 << " " << m % 60 << endl;
    return 0;
}