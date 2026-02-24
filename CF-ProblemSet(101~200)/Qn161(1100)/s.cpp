#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, x, k, pos;
    std::cin >> n >> x >> k;

    ll newK = k;

    std::string s;
    std::cin >> s;

    pos = 0LL;
    ll cnt = 0LL;
    bool already0 = false;
    ll firstZero;
    while (newK--) {
        if (s[pos] == 'L') {
            x--;
        } else {
            x++;
        }

        if ((x != 0) && (pos == n - 1)) {
            break;
        }

        pos++;
        pos %= n;

        if (x == 0) {
            if (already0 == true) {
                ll T = k - newK - firstZero;
                ll ans = (k - firstZero) / T + 1;
                std::cout << ans << '\n';
                return;
            } else {
                firstZero = k - newK;
            }
            pos = 0;
            cnt++;
            already0 = true;
        }
    }

    std::cout << cnt << '\n';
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