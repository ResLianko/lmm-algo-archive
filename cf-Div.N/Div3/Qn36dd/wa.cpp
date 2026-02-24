#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    if (n == 1) {
        std::cout << 1 << ' ' << 0 << '\n';
        return;
    }

    

    std::bitset<16> s;

    s.set();

    for (ll i = 0; i < (16 - n); i++) {
        s[15 - i] = 0;
    }

    std::cout << s.to_ullong() << ' ';

    for (ll i = 1; i <= n; i++) {
        s[n - 1 - 0] = 0;
        s[n - 1 - (i - 1)] = 0;
        std::cout << s.to_ullong() << ' ';
        s[n - 1 - (i - 1)] = 1;
        for (ll j = i - 1; j >= 1; j--) {
            s[n - 1 - j] = 0;
            s[n - 1 - (j - 1)] = 1;
            std::cout << s.to_ullong() << ' ';
        }
    }

    std::cout << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}

/*
11111
01111
00111
10111
00011
01011
10011
00001
00101
01001
10001
00000
00010
00100
01000
10000
*/