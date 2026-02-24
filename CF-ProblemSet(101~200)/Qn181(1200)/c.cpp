#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> l(1005, 0);

    ll tp;
    for (ll i = 1; i <= n; i++) {
        std::cin >> tp;
        l[tp]++;
    }

    for (int i = 1; i < n; i++) {
        if (l[i] == 0) {
            continue;
        } else if (l[i] == 1) {
            std::cout << "NO\n";
            return;
        } else if (l[i] == 2) {
            continue;
        } else {
            if (l[i] % 2 == 0) {
                l[i + 1] += (l[i] - 2);
            } else {
                l[i + 1] += (l[i] - 2);
            }
        }

        if ((i == n - 1) && (l[i + 1] % 2 != 0)) {
            std::cout << "NO\n";
            return;
        }
    }

    std::cout << "YES\n";

}

/*
AC, but by guessing.

注意到 min 为 1 时无解，所谓等价 min 为 1 时也无解
我们用一个向量 l 表示左包，
自下而上模拟，
greedy（尽可能为更上层提供更多可能），
即可
*/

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