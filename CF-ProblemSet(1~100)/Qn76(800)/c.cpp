#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    int ans = 0;

    if (n % 100 == 0) {
        ans += (n / 100);
    } else {
        ans += (n / 100);
        n %= 100;
        if (n % 20 == 0) {
            ans += (n / 20);
        } else {
            ans += (n / 20);
            n %= 20;
            if (n % 10 == 0) {
                ans += (n / 10);
            } else {
                ans += (n / 10);
                n %= 10;
                if (n % 5 == 0) {
                    ans += (n / 5);
                } else {
                    ans += (n / 5);
                    n %= 5;
                    ans += n;
                }
            }
        }
    }

    std:: cout << ans << '\n';

    return 0;
}


