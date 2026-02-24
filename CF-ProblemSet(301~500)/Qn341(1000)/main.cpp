#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    /*
    std::set<ll> s;
    while (n--) {
        ll a;
        std::cin >> a;
        s.insert(a);
    }
    */

    std::map<ll, ll> mp;

    while (n--) {
        ll a;
        std::cin >> a;
        mp[a]++;
    }

    std::vector<std::pair<ll, ll>> v;

    for (auto p : mp) {
        v.push_back({p.first, p.second});
    }

    std::sort(v.begin(), v.end(), [](std::pair<ll, ll>& a, std::pair<ll, ll>& b) {
        return (a.second < b.second);
    });

    //int dt = 0;

    ll ans = v.size();

    for (auto q : v) {
        if (q.second <= k) {
            //q.second = 0;
            k -= q.second;
            //dt++;
            ans--;
        } else {
            break;
        }
    }

    std::cout << std::max(ans, 1LL) << '\n';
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