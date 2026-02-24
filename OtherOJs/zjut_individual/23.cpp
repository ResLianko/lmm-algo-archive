#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, m;
    std::cin >> n >> m;

    ll mm = m;

    if (m == 0) {
        if (n % 2 == 0) {
            std::cout << "Aoki\n";
        } else {
            std::cout << "Takahashi\n";
        }
        return;
    }

    std::vector<ll> a(n + 1, 2);
    while (mm--) {
        ll x, y;
        std::cin >> x >> y;

        a[x] = y;
    }



    ll grd = 0;

    ll l, r;

    bool haveLft = false;

    for (ll i = 1; i <= n; i++) {
        if (a[i] == 2 && i == 1) {
            haveLft = true;
            l = 1;
            //break;
            continue;
        }

        if (a[i] == 2 && i == n) {
            r = n;
            grd ^= (r - l + 1);
            break;
        }

        if (i == n && a[i] != 2) {
            if (haveLft) {
                r = i - 1;
                if (l == 1) {
                    grd ^= (r - l + 1);
                } else {
                    if (l > 1 && r < n && a[l - 1] == a[r + 1]) {
                        grd ^= 1LL;
                    } else {
                        grd ^= 0LL;
                    }
                }
                haveLft = false;
            }
            break;
        }


        if (a[i] != 2) {
            if (haveLft) {
                r = i - 1;
                if (l == 1) {
                    grd ^= (r - l + 1);
                } else {
                    if (a[l - 1] == a[r + 1]) {
                        grd ^= 1LL;
                    } else {
                        grd ^= 0LL;
                    }
                }
                haveLft = false;
            } else {
                //haveLft = true;
                //l = i + 1;
            }
        } else {
            if (haveLft) {
                
            } else {
                haveLft = true;
                l = i;
            }
        }
    }

    if (grd == 0) {
        std::cout << "Aoki\n";
    } else {
        std::cout << "Takahashi\n";
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}