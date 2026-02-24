#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll q;
    std::cin >> q;

    //std::vector<>

    std::deque<ll> dq;

    ll r = 0;

    ll sum = 0;

    ll isPos = 1;

    while (q--) {
        ll s;
        std::cin >> s;

        if (s == 1) {
            if (isPos == 1) {
                ll tp = dq.back();
                dq.pop_back();
                dq.push_front(tp);
                r = r + sum - tp * dq.size();
            } else {
                ll tp = dq.front();
                dq.pop_front();
                dq.push_back(tp);
                r = r + sum - tp * dq.size();
            }

            std::cout << r << '\n';
        } else if (s == 2) {
            //std::reverse(dq.begin(), dq.end());
            isPos = 1 - isPos;
            r = sum * (dq.size() + 1) - r;
            std::cout << r << '\n';
        } else if (s == 3) {
            ll k;
            std::cin >> k;

            if (isPos == 1) {
                dq.push_back(k);
                r += k * dq.size();
                sum += k;
            } else {
                dq.push_front(k);
                r += k * dq.size();
                sum += k;
            }

            std::cout << r << '\n';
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