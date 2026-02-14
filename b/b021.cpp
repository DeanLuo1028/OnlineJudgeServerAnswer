#include <bits/stdc++.h>

template <typename Container>
auto sum(const Container& c) {
    using T = typename Container::value_type;
    return std::accumulate(c.begin(), c.end(), T{0});
}

template <typename Container>
auto max_value_in_container(const Container& c) {
    if (c.empty()) {
        // 拋出異常來處理空容器，這是一個更安全的做法
        throw std::invalid_argument("Cannot find max element in an empty container.");
    }
    return *std::max_element(c.begin(), c.end());
}

int main() {
    int n, i, j;
    std::cin >> n;
    std::vector<std::vector<int>> d; // data
    std::vector<int> total; // 總分
    for(i=0; i<n; ++i) {
        for(j=0; j<5; ++j) {
            std::cin >> d[i][j];
        }
    }
    for(i=0; i<n; ++i) {
        total[i] = sum(d[i]);
    }
    std::sort(total.begin(), total.end()); // 由小到大排序
    std::reverse(total.begin(), total.end()); // 反轉，讓他變成從大到小排序
    // TODO
}