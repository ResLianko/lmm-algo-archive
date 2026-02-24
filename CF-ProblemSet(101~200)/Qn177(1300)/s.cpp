#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    std::vector<short> a(n);
    for (int i = 0; i < n; i++) {
        a[i] = s[i] - '0';
    }

    for (int i = 0; i < n; i++) {
        int best = a[i], pos = i;
        for (int j = i; j < std::min(i + 9, n); j++) {
//标程用的 <i+10 ，这很可能是不必要的
//因为恰好为i+9时，（即使是）最大目标（9）移动到i处时恰好归零
//此时，其对答案没有贡献（甚至不妨说，只有负贡献）
            if (a[j] - (j - i) > best) {
                best = a[j] - (j - i);
                pos = j;
            }
        }
        //接下来模拟
        while (pos > i) {
            std::swap(a[pos], a[pos - 1]);
            pos--;
        }

        a[i] = best;
    }

    for (int i = 0; i < n; i++) {
        std::cout << a[i];
    }

    std::cout << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

// simulate & bruteforce
// O(n) for each test case.