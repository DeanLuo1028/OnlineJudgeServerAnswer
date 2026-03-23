#include <iostream>
#include <sstream>
using namespace std;

int main() {
    for(int i = 0; i < 3; i++) {
        string line;
        getline(cin, line);
        stringstream ss(line);
        string word;
        int j = 0;
        while(ss >> word) {
            if(word == "BILL") {
                cout << i + 1 << ' ' << j + 1;
                return 0;
            }
            j++;
        }
    }
    cout << "NO" << endl;
    return 0;
}
