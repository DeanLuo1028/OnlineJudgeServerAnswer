#include <iostream>
#include <utility>
using namespace std;

template <typename T, size_t N>
void print_array(T (&arr)[N]) {
    for(int i=0;i<N;i++) {
        cout << arr[i] << " ";
    }
}

int main(){
    int a[9] = {17,5,3,11,16,10,23,6,8};
    int i, j, k;
    int swap_cnt=0, comp=0;
    // bubble sort
    for(i=1; i<9; ++i) {
        for(j=0; j<9-i; ++j) {
            ++comp;
            if(a[j] < a[j+1]){
                swap(a[j], a[j+1]);
                ++swap_cnt;
            }
        }
    }

    print_array(a);
    cout << '\n' << comp << '\n' << swap_cnt << endl;
    return 0;
}