#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
这是一道纯粹的实现题，或许比本场的B还要略简单一些

考察频次的统计维护和归并排序的思想

这里不多论述，只强调若干语法点：

1. auto / auto&

    auto p : mp
        在其中修改 p.second
        不会改变 mp 的内容，因为是在创建副本并修改副本
    
    若要改变 mp 内容，需要引用，即
        auto& p : mp

2. 注意规避 map 中计数为 0 的项的影响

    另一方面，也要善用find函数，避免创建不必要的默认值


*/

void solve() {
    std::string s;
    std::cin >> s;

    int ns = s.size();

    std::string t;
    std::cin >> t;

    int nt = t.size();

    std::map<char, int> mps, mpt;

    for (char c : s) {
        mps[c]++;
    }

    for (char c : t) {
        mpt[c]++;
    }


    for (auto p : mps) {
        if (p.second > mpt[p.first]) {
            std::cout << "Impossible\n";
            return;
        }
    }

    for (auto &p : mpt) {
        if (mps.find(p.first) != mps.end()) {
            p.second -= mps[p.first];
        }
    }


    // for (auto it = mpt.begin(); it != mpt.end(); ) {
    //     if (it->second == 0) {
    //         it = mpt.erase(it);
    //     } else {
    //         ++it;
    //     }
    // }

    std::string ans;

    int p = 0;
    auto q = mpt.begin();

    while (p < ns || q != mpt.end()) {

        if (q != mpt.end() && q->second == 0) {
            q++;
            continue;
        }

        if (p < ns && q != mpt.end()) {

            if (s[p] <= q->first) {
                ans += s[p];
                p++;
            } else {
                ans += q->first;
                q->second--;
                if (q->second == 0) {
                    q++;
                }
            }
        } else if (p < ns) {
            while (p < ns) {
                ans += s[p];
                p++;
            }
        } else {
            while (q != mpt.end()) {
                ans += q->first;
                q->second--;
                if (q->second == 0) {
                    q++;
                }
            }
        }
    }

    std::cout << ans << '\n';
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}