#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

//using ll = long long;
using ll = int;

/*
考虑化归为图论问题，拓扑排序判定 DAG
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<std::string> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << "bcdefghijklmnopqrsatuvwxyz\n";
        return;
    }

    std::vector<std::vector<ll>> g(26);//ch-'a' 0~25

    std::vector<ll> indeg(26, 0);

    for (ll i = 0; i < n - 1; i++) {
        std::string s1 = a[i];
        std::string s2 = a[i + 1];
        ll sz = std::min(s1.size(), s2.size());
        bool fd = false;
        for (ll k = 0; k < sz; k++) {
            if (s1[k] != s2[k]) {
                g[(s1[k] - 'a')].push_back((s2[k] - 'a'));
                indeg[(s2[k] - 'a')]++;
                fd = true;
                break;
            }
        }

        if (fd) {
            continue;
        } else {
            if (s1.size() > s2.size()) {
                std::cout << "Impossible\n";
                return;
            }
        }
    }

    std::queue<ll> q;
    for (ll i = 0; i < 26; i++) {
        if (indeg[i] == 0) {
            q.push(i);
        }
    }

    std::vector<int> res;

    while (!q.empty()) {
        int u = q.front();
        res.push_back(u);
        q.pop();

        for (auto &v : g[u]) {
            indeg[v]--;
            if (indeg[v] == 0) {
                q.push(v);
            }
        }
    }

    if (res.size() != 26) {
        std::cout << "Impossible\n";
        return;
    } else {
        for (int i = 0; i < 26; i++) {
            std::cout << (char)('a' + res[i]);
        }
        std::cout << '\n';
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}