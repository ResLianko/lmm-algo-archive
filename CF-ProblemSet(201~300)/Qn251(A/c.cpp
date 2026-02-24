#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int m = 0;

    int cnt = 0;

    int dt;

    while (true) {
        if (n == 1 && m == 1) {
            break;            
        }



        if (n != 1) {
            dt = n / 2;
            n -= dt;
            //m += dt;
            cnt += dt;
        } else {
            dt = 0;
        }

        if (m != 1 && m != 0) {
            //m /= 2;
            int q = m / 2;
            m -= q;
            cnt += q;
        }

        m += dt;
    }

    std::cout << (cnt + 1) << '\n';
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