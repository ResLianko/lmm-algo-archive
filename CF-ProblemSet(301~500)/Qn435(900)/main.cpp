#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::string s;
    std::cin >> s;

    std::map<char, ll> mp;

    for (auto c : s) {
        mp[c]++;
    }

    ll cnt = 0;

    for (auto p : mp) {
        if (p.second % 2 == 1) {
            cnt++;
        }
    }

    cnt--;

    if ((cnt <= k)) {
        std::cout << "YES\n";
        return;
    }

    std::cout << "NO\n";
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