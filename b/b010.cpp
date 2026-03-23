#include <iostream>
#include <string>
using namespace std;

string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

string& caesar(string& s, int n) {
    for (char& c : s) c = alphabet[(alphabet.find(c) + n + 26) % 26];
    return s;
}

int main() {
    string s;
    cin >> s;
    cout << caesar(s, -2) << endl;
    return 0;
}