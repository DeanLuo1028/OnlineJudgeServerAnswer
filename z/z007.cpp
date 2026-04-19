#include <iostream>
using namespace std;

template <typename T, size_t N>
T sum(T (&arr)[N]) {
    T result = 0;
    for(const auto& x : arr) result += x;
    return result;
}

int main() {
    int data[6][4] = {
        {31,52,32,58},
        {25,38,16,68},
        {53,62,35,77},
        {21,36,24,45},
        {43,45,48,53},
        {23,65,55,32}
    };
    int total[6] = {0};
    int i;
    for (i=0; i<6; ++i)
    total[i] = sum(data[i]);

    for (int x : total)
        cout << x <<" ";

    return 0;
}