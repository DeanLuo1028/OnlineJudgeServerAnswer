#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m, ma=0;
    cin >> n >> m;

    //        每個影片長    滿足感       看i個影片時能產生的最大滿足感
    vector<int> len(n), satisfaction(n), max_satisfaction(m+1, -1); // -1代表不可達

    for(int i=0;i<n;i++) cin >> len[i] >> satisfaction[i];

    max_satisfaction[0] = 0; // 看0個影片得滿足感當然是0
    
    // 完全標準的 0/1 背包（每個物品只能選一次）：

    for(int i=0; i<n; ++i) {
        for(int j=m; j>=len[i]; --j) {
            // 🔍 內層倒著跑 j = m → len[i]
            // 這是 0/1 背包的重要技巧：倒著跑才能確保每個物品只被使用一次。
            // 如果正著跑，就會變成「無限背包」。
            if(max_satisfaction[j-len[i]]!=-1)
                max_satisfaction[j] = max(max_satisfaction[j], max_satisfaction[j-len[i]]+satisfaction[i]);
                // 若滿足感 j-len[i] 可達（表示已可以湊出這個滿足感），
                // 那加入第 i 個影片後，我可以湊出滿足感 j，
                // 滿足感變成： 之前的值 max_satisfaction[j-len[i]] + 當前影片滿足感 satisfaction[i]
            if(max_satisfaction[j]>ma)
                ma = max_satisfaction[j];
        }
    }
    cout << ma;
}