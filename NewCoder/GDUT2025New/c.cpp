#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

#define int long long

/*
预处理 & 优化，即可通过
*/

void solve() {
    int n, q;
    std::cin >> n >> q;
    
    bool hv1 = false;
    
    std::vector<int> b;
    
    //std::vector<ll> a(n);
    int tp;
    for (int i = 0; i < n; i++) {
        std::cin >> tp;
        if (tp == 1) {
            hv1 = true;
        } else {
            b.push_back(tp);
        }
    }
    
    std::set<int> s;
    
    int m = b.size();
    
    for (int i = 0; i < m; i++) {
        int p = 1;
        for (int j = i; j < m; j++) {
            if (p * b[j] > 1000000000) {
                break;
            }
            p *= b[j];
            s.insert(p);
        }
    }
    
    while (q--) {
        int x;
        std::cin >> x;
        
        if (x == 1) {
            if (hv1) {
                std::cout << "YES\n";
            } else {
                std::cout << "NO\n";
            }
            //return;
            continue;
        }
        
        if (s.find(x) != s.end()) {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
    }
}



signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}