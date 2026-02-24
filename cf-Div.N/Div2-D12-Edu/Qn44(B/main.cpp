#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll a, b, k;
    std::cin >> a >> b >> k;

    int ans;

    ll g = std::gcd(a, b);

    if (a / g <= k && b / g <= k) {
        ans = 1;
    } else {
        ans = 2;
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

/*
由特殊构造，容易注意到，答案要么是1，要么是2，我们只须考虑何时是1

又注意到答案为1的点列在若干特定线束上，表示一下参数，结合k的限制，gcd的做法就呼之欲出

以上
*/