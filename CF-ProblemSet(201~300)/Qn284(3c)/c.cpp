#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int a, b;
    std::cin >> a >> b;

    if (a < b) {
        int ans;
        std::vector<int> a_bnr, b_bnr;
        while (a != 0) {
            a_bnr.push_back(a & 1);
            a >>= 1;
        }
        while (b != 0) {
            b_bnr.push_back(b & 1);
            b >>= 1;
        }

        if (a_bnr.size() == b_bnr.size()) {
            std::cout << "1\n";
            ans = 0;
            for (int i = 0; i < a_bnr.size(); i++) {
                if (a_bnr[i] != b_bnr[i]) {
                    ans += (1 << i);
                }
            }
            std::cout << ans << '\n';
        } else {
            std::cout << -1 << '\n';
        }

        //std::cout << -1 << '\n';
    } else if (a == b) {
        std::cout << "0\n";
    } else {
        //a>b

        int ans;

        std::vector<int> a_bnr, b_bnr;
        while (a != 0) {
            a_bnr.push_back(a & 1);
            a >>= 1;
        }
        while (b != 0) {
            b_bnr.push_back(b & 1);
            b >>= 1;
        }

        if (b_bnr.size() < a_bnr.size()) {
            //std::cout << "1\n";
            //ans = 0;

            std::vector<int> res;

            for (int i = 0; i < a_bnr.size(); i++) {
                if (i < b_bnr.size()) {
                    if (a_bnr[i] != b_bnr[i]) {
                        //ans += (1 << i);
                        res.push_back((1 << i));
                    }
                } else {
                    if (a_bnr[i] == 1) {
                        //ans += (1 << i);
                        res.push_back((1 << i));
                    }
                }
            }

            std::cout << res.size() << '\n';
            for (int i = 0; i < res.size(); i++) {
                std::cout << res[i] << ' ';
            }
            std::cout << '\n';
        } else {
            std::cout << "1\n";
            ans = 0;
            for (int i = 0; i < a_bnr.size(); i++) {
                if (a_bnr[i] != b_bnr[i]) {
                    ans += (1 << i);
                }
            }
            std::cout << ans << '\n';
        }

        //std::cout << ans << '\n';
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