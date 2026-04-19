#include <iostream>
using namespace std;

int main() {
    int calories; cin >> calories;
    if(calories < 1600)
        cout << "deficit" << endl;
    else if (calories > 1900)
        cout << "excessive" << endl;
    else
        cout << "moderate" << endl;
}