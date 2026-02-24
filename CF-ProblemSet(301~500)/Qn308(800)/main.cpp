#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    bool have0 = false, havef0 = false;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] == 0) {
            have0 = true;
        } else {
            havef0 = true;
        }
    }

    if (n == 1) {
        if (a[1] == 0) {
            std::cout << 0 << '\n';
            return;
        } else {
            std::cout << 1 << '\n';
            return;
        }
    }

    if (n == 2) {
        if (!havef0) {
            std::cout << 0 << '\n';
            return;
        } else {
            std::cout << 1 << '\n';
            return;
        }
    }

    bool havef00 = false, have0f0 = false;
    for (int i = 1; i < n; i++) {
        if (a[i] != 0 && a[i + 1] == 0) {
            havef00 = true;
        }
        if (a[i] == 0 && a[i + 1] != 0) {
            have0f0 = true;
        }
    }

    if (!havef0) {
        std::cout << 0 << '\n';
        return;
    } else {
        if ((!havef00) && (!have0f0)) {
            std::cout << 1 << '\n';
        } else if (havef00 && have0f0) {
            bool meetf0 = false, meet0 = false;
            for (int i = 1; i <= n; i++) {
                if (a[i] != 0) {
                    if (meetf0) {
                        if (meet0) {
                            std::cout << 2 << '\n';
                            return;
                        }
                    } else {
                        meetf0 = true;
                    }
                } else {
                    if (meetf0) {
                        meet0 = true;
                    } else {
                        continue;
                    }
                }
            }

            std::cout << 1 << '\n';
        } else {
            std::cout << 1 << '\n';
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