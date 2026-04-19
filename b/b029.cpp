#include <iostream>
#include <vector>
using namespace std; 

const int values[5] = {2, 5, 10, 20, 25};

int main() { 
    int n; cin >> n; 
    
    vector<int> dp(n+1, 0); // 湊出金額 i 元福袋的方法數
    dp[0] = 1; // 湊出 0 元的方式只有一種：不選任何商品
    
    for(int val : values) { // 對於每種商品價格
        for(int money=val; money <= n; money++) { // 從val開始，因為如果money<val，根本不可能用val湊出money
            //「湊出 money 元的方法數」等於「原本的方式數」+「湊出(money-該商品價格) 的方式數」。
            dp[money] += dp[money-val];
            // 換句話說，每次考慮多一種商品時，我們會把「包含這種商品」的所有新組合加進來。
        }
    } 

    cout << dp[n];
    return 0;
}