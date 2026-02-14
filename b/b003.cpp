#include <iostream>
using namespace std;

int main() {
    int n, m, i, g=0, l=0;
    cin >> n;
    int arr[n]; // VLA 僅g++支援
    for(i=0; i<n; ++i) cin >> arr[i];
    cin >> m;
    for(i=0; i<n; ++i) {
        if(arr[i] > m) g++;
        else if(arr[i] < m) l++;
    }
    cout << g << " " << l;
}