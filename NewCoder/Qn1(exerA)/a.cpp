#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, m, x;
    scanf("%lld%lld%lld", &n, &m, &x);
    
    ll ans = (1LL << (n - m + 1LL)) - x + 1LL;//务必注意第一个“1LL”
    
    printf("%lld\n", ans);//根据牛客的要求，这里用 C 风格 & %lld
}



int main() {
    //std::ios::sync_with_stdio(false);
    //std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}


//观察题，思维题