#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
连续块统计的变体
这里统计的是“不匹配块”，即满足同一性质的广义连续块
统计所有这样的连续块，并特判两端
（因为是环域，所以首尾视为连接）
具体技术是，当首尾都满足性质时，对非零统计向量 a 执行：

    int m = a.size();
    if (check(s[0]) && check(s[n - 1])) {
        a[0] += a[m - 1];
        a.pop_back();
    }

本题，目标情形是101010型或010101型，两种都处理，最后取min即可
这种做法的合理性在于，
如果有连续两个不匹配元，那么对换后一定匹配
而一次对换的花费是1，优于两次翻转的花费2

本解法没有作严格证明，而是基于朴素的greedy，但似乎是对的（通过了所有测试用例）
*/

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    std::vector<int> notMatch01, notMatch10;

    int curNOT01 = 0, curNOT10 = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            if (i % 2 != 0) {
                curNOT10++;
                if (i == n - 1) {
                    notMatch10.push_back(curNOT10);
                }
                if (curNOT01 != 0) {
                    notMatch01.push_back(curNOT01);
                }
                curNOT01 = 0;
            } else {
                curNOT01++;
                if (i == n - 1) {
                    notMatch01.push_back(curNOT01);
                }
                if (curNOT10 != 0) {
                    notMatch10.push_back(curNOT10);
                }
                curNOT10 = 0;
            }
        } else {
            if (i % 2 == 0) {
                curNOT10++;
                if (i == n - 1) {
                    notMatch10.push_back(curNOT10);
                }
                if (curNOT01 != 0) {
                    notMatch01.push_back(curNOT01);
                }
                curNOT01 = 0;
            } else {
                curNOT01++;
                if (i == n - 1) {
                    notMatch01.push_back(curNOT01);
                }
                if (curNOT10 != 0) {
                    notMatch10.push_back(curNOT10);
                }
                curNOT10 = 0;
            }
        }
    }
/*
    for (auto &x : notMatch01) {
        std::cout << x << ' ';
    }
    std::cout << '\n';
    for (auto &x : notMatch10) {
        std::cout << x << ' ';
    }
*/
    int lst01 = notMatch01.size();
    int lst10 = notMatch10.size();
    if (s[0] == '1' && s[n - 1] == '0') {
        notMatch01[0] += notMatch01[lst01 - 1];
        notMatch01.pop_back();
    }
    if (s[0] == '0' && s[n - 1] == '1') {
        notMatch10[0] += notMatch10[lst10 - 1];
        notMatch10.pop_back();
    }

    int ans01 = 0, ans10 = 0;

    for (auto v : notMatch01) {
        if (v % 2 == 0) {
            ans01 += (v / 2);
        } else {
            ans01 += ((v - 1) / 2);
            ans01++;
        }
    }

    for (auto v : notMatch10) {
        if (v % 2 == 0) {
            ans10 += (v / 2);
        } else {
            ans10 += ((v - 1) / 2);
            ans10++;
        }
    }

    std::cout << std::min(ans01, ans10) << '\n';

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