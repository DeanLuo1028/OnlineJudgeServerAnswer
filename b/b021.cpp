#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

struct Student {
    // 編號、數學成績、總分
    int num, ms, ts;
};

int main() {
    int n;
    cin >> n;

    vector<Student> students;
    students.reserve(n);

    int num, cn, en, m, p, c;
    for (int i = 0; i < n; ++i) {
        cin >> num >> cn >> en >> m >> p >> c;
        
        int scores[5] = {cn, en, m, p, c};
        
        int ts = 0; // 計算總分
        for (int s : scores) ts += s;

        int ms = scores[2];
        
        students.push_back({num, ms, ts});
    }

    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        if (a.ts != b.ts) return a.ts > b.ts;
        return a.ms > b.ms;
    });

    for (const auto& st : students) {
        cout << st.num << '\n';
    }

    return 0;
}

