#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
古早*2600

正则括号序列 & 反悔贪心
*/

void solve() {
    std::string s;
    std::cin >> s;

    ll n = s.size();//s[0]~s[n - 1]

    //std::vector<ll> a(n, -1), b(n, -1);

    // for (ll i = 0; i < n; i++) {
    //     if (s[i] == '?') {
    //         std::cin >> a[i] >> b[i];
    //     }
    // }

    std::priority_queue<std::pair<ll, ll>, std::vector<std::pair<ll, ll>>, std::greater<>> pq;

    ll tot_cost = 0;
    ll blc = 0;

    bool hasSol = true;

    for (ll i = 0; i < n; i++) {
        if (s[i] == '(') {
            blc++;
        } else if (s[i] == ')') {
            blc--;
            //upd
            if (blc < 0) {
                if (pq.empty()) {
                    //std::cout << -1 << '\n';
                    hasSol = false;
                    continue;
                }

                auto [ex, pos] = pq.top();
                pq.pop();

                s[pos] = '(';
                blc += 2;
                tot_cost += ex;
            }
        } else {//?
            ll open_c, close_c;
            std::cin >> open_c >> close_c;

            if (!hasSol) {
                continue;
            }

            s[i] = ')';
            blc--;
            tot_cost += close_c;

            ll dt = open_c - close_c;

            pq.push({dt, i});

            if (blc < 0) {
                if (pq.empty()) {
                    //std::cout << -1 << '\n';
                    hasSol = false;
                    continue;
                }

                auto [ex, pos] = pq.top();
                pq.pop();

                s[pos] = '(';
                blc += 2;
                tot_cost += ex;
            }
        }
    }

    if (hasSol == false) {
        std::cout << -1 << '\n';
        return;
    }

    if (blc != 0) {
        std::cout << -1 << '\n';
        return;
    }

    std::cout << tot_cost << '\n';
    std::cout << s << '\n';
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