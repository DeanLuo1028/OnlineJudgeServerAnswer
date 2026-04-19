#include <iostream>
#include <cmath>
using namespace std;

template <typename T, size_t N>
T sum(T (&arr)[N]) {
    T result = 0;
    for(const auto& x : arr) result += x;
    return result;
}

template <typename T, size_t N>
size_t size(T (&)[N]) { return N; }

int main() {
    double arr[] = {9,7.5,8,0,8.5,9.5,16};
    double average = sum(arr) / size(arr);
    average = round(average * 100) / 100;
    cout << average << endl;
    return 0;
}