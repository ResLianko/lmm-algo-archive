#include <bits/stdc++.h>

#define ll long long

void solve() {
    ll n, m, a;
    std::cin >> n >> m >> a;
    ll p, q;

    p = (n + a - 1) / a;
    q = (m + a - 1) / a;

    std::cout << (p * q) << "\n";
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}

//显著更快