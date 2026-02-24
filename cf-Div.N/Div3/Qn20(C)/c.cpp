#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

ll a[200005];

void solve() {
    ll n;
    std::cin >> n;

    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << "1\n";
        return;
    }

    ll l0 = 1, l = 1, r = 2;
    while (r <= n) {
        if (a[r] - a[l] <= 1) {
            if (r == n) {
                ll tp = a[r] - a[l0] + 1;
                ans += std::ceil(1.0 * tp / 2);
                break;
            } else {
                l++;
                r++;
            }

        } else {
            ll tp = a[l] - a[l0] + 1;
            ans += std::ceil(1.0 * tp / 2);
            if (r == n) {
                ans += 1;
                break;
            } else {
                l++;
                r++;
                l0 = l;
            }
        }
    }
    
    std::cout << ans << '\n';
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

//双指针，搜索并处理分立块

//对每一个分立块在首、尾、中部的情形进行分析，
//能统一的统一，该特判的特判，注意缜密