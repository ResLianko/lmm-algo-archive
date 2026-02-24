#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    ll k, n, w;
    std::cin >> k >> n >> w;

    ll cost = ((w * (w + 1) / 2) * k);

    if (n >= cost) {
        std::cout << 0 << '\n';
    } else {
        std::cout << (cost - n) << '\n';
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}


