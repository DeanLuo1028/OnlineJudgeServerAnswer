#include <iostream>
#include <string>
using namespace std;

int main() {
    string data[3];
    for(int i=0;i<3;i++) {
        getline(cin, data[i]);
    }
    cout << data[2] << endl;
    cout << data[0] << endl;
    cout << data[1] << endl;
}