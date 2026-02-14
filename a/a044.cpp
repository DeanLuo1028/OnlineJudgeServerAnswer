#include <iostream>
#include <vector>

using namespace std;

vector<int> factor(int n){ // 找出n的因數並回傳一個list
    if(n == 1){ return vector<int>{1}; }
    else{
        vector<int> f;
        for(int i=1; i<=n; i++){
            if(n % i == 0){
                f.push_back(i);
            }
        }
        return f;
    }
}

int sum(vector<int> l){ // 計算list的和
    int s = 0;
    for(int i=0; i<l.size(); i++){
        s += l[i];
    }
    return s;
}

int main(){
    int n, s;
    vector<int> factors;
    cin >> n;
    factors = factor(n);
    factors.pop_back(); // 移除最後一個因數，即n本身
    s = sum(factors); // 因數之和
    if(s > n){
        cout << "Abundant"; // n是盈數
    }else if (s == n){
        cout << "Perfect"; // n是完美數
    }else{
        cout << "Deficient"; // n是虧數
    }

}