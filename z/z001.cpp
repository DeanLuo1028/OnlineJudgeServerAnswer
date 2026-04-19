#include <iostream>
#include <string>
using namespace std;

int main() {
    string yourName, superstarName, message;


    cin >> yourName;
    cin >> superstarName;
    cin >> message;

    cout << superstarName << '\n'
    << message << '\n'
    << "Your biggest fan," << '\n'
    << yourName << endl;

    return 0;
}