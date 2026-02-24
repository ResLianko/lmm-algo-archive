#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    s = 'p' + s;

    if (n == 1 || n == 2) {
        std::cout << 0 << '\n';
        return;
    }

    int al = 0, ar = 0, am = 0, bm = 0;

    int ca = 0, cb = 0, blh = 0, brh = 0, alh = 0, arh = 0;
    for (int i = 1; i <= n; i++) {
        if (s[i] == 'a') {
            ca++;
            al += (i - ca);
/*
            if (i <= (n / 2)) {
                alh++;
                bm += (i - alh);
            } else {
                arh++;
                bm += (n + 1 - arh - i);
            }
                */
        } else {
            cb++;
            ar += (i - cb);
/*
            if (i <= (n / 2)) {
                blh++;
                am += (i - blh);
            } else {
                brh++;
                am += (n + 1 - brh - i);
            }
                */
        }
            
    }

    //int ans = std::min({al, ar, am, bm});

    /*
    if (n % 2 != 0) {
        blh = 0, brh = 0, alh = 0, arh = 0, am = 0, bm = 0;
        for (int i = 1; i <= n; i++) {
            if (s[i] == 'a') {
                if (i <= (n / 2) + 1) {
                    alh++;
                    bm += (i - alh);
                } else {
                    arh++;
                    bm += (n + 1 - arh - i);
                }
            } else {
                if (i <= (n / 2) + 1) {
                    blh++;
                    am += (i - blh);
                } else {
                    brh++;
                    am += (n + 1 - brh - i);
                }
            }
        }
    }
        */

    //ans = std::min({ans, am, bm});

    int lmt = n / 2;

    am = 0, bm = 0, blh = 0, brh = 0, alh = 0, arh = 0;

    for (int i = 1; i <= lmt; i++) {
        if (s[i] == 'a') {
                    alh++;
                    bm += (i - alh);
        } else {
                    blh++;
                    am += (i - blh);
        }
    }

    for (int i = n; i > lmt; i--) {
        if (s[i] == 'a') {
                    arh++;
                    bm += (n + 1 - arh - i);
        } else {
                    brh++;
                    am += (n + 1 - brh - i);
        }
    }

    int ans = std::min({al, ar, am, bm});

    if (n % 2 != 0) {
        lmt = (n / 2) + 1;
        am = 0, bm = 0, blh = 0, brh = 0, alh = 0, arh = 0;

        for (int i = 1; i <= lmt; i++) {
            if (s[i] == 'a') {
                        alh++;
                        bm += (i - alh);
            } else {
                        blh++;
                        am += (i - blh);
            }
        }

        for (int i = n; i > lmt; i--) {
            if (s[i] == 'a') {
                        arh++;
                        bm += (n + 1 - arh - i);
            } else {
                        brh++;
                        am += (n + 1 - brh - i);
            }
        }

        ans = std::min({ans, am, bm});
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