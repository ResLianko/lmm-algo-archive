#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    bool toosht = false;
    if (n <= 3) {
        toosht = true;
    }

    s = 'p' + s;

    int q;
    std::cin >> q;

    int cnt = 0;

    for (int i = 1; i <= n - 3; i++) {
        if (s[i] == '1' && s[i + 1] == '1' && s[i + 2] == '0' && s[i + 3] == '0') {
            cnt++;
        }
    }

    while (q--) {
        int i, v;
        std::cin >> i >> v;

        if (toosht) {
            std::cout << "NO\n";
        } else {
            int l = std::max(1, i - 3);
            int r = std::min(n, i + 3);

            int bf = 0, af = 0;

            if (r - l + 1 <= 3) {
                s[i] = ((v == 1) ? ('1') : ('0'));
                //std::cout << cnt << '\n';

                if (cnt >= 1) {
                    std::cout << "YES\n";
                } else {
                    std::cout << "NO\n";
                }
            } else {
                for (int j = l; j <= r - 3; j++) {
                    if (s[j] == '1' && s[j + 1] == '1' && s[j + 2] == '0' && s[j + 3] == '0') {
                        bf++;
                    }
                }

                s[i] = ((v == 1) ? ('1') : ('0'));

                for (int j = l; j <= r - 3; j++) {
                    if (s[j] == '1' && s[j + 1] == '1' && s[j + 2] == '0' && s[j + 3] == '0') {
                        af++;
                    }
                }

                int dt = af - bf;

                cnt += dt;

                //std::cout << cnt << '\n';

                if (cnt >= 1) {
                    std::cout << "YES\n";
                } else {
                    std::cout << "NO\n";
                }
            }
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