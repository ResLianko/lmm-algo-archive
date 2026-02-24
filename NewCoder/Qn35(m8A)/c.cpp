#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;
    
    ll n = s.size();
    
    if (n == 1) {
        if (s[0] == '0') {
            std::cout << "10\n";
            return;
        } else {
            std::cout << s[0] << 1 << '\n';
            return;
        }
    }
    
    if (s[0] == '-') {
        std::cout << "-";
        if (s[1] != '1') {
            std::cout << '1';
            for (int i = 1; i < n; i++) {
                std::cout << s[i];
            }
            std::cout << '\n';
            return;
        } else {
            bool havex = false;//01
            ll idx;
            for (ll i = 1; i < n; i++) {
                if (s[i] != '0' && s[i] != '1') {
                    havex = true;
                    idx = i;
                    break;
                }
            }
            
            if (havex) {
                for (ll i = 1; i < idx; i++) {
                    std::cout << s[i];
                }
                std::cout << '1';
                for (int i = idx; i < n; i++) {
                    std::cout << s[i];
                }
                std::cout << '\n';
            } else {
                for (ll i = 1; i < n; i++) {
                    std::cout << s[i];
                }
                std::cout << "1\n";
                return;
            }
        }
    } else {
        bool have0 = false;
        ll idx;
        for (ll i = 0; i < n; i++) {
            if (s[i] == '0') {
                have0 = true;
                idx = i;
                break;
            }
        }
        
        if (have0) {
            for (ll i = 0; i < idx; i++) {
                std::cout << s[i];
            }
            std::cout << '1';
            for (ll i = idx; i < n; i++) {
                std::cout << s[i];
            }
            std::cout << '\n';
            return;
        } else {
            std::cout << s;
            std::cout << "1\n";
            return;
        }
    }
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