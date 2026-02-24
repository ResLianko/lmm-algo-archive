#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, x;
    std::cin >> n >> x;

    ll m = n % 6;

    if (m == 0) {
        if (x == 0) {
            std::cout << "0\n";
        } else if (x == 1) {
            std::cout << "1\n";
        } else if (x == 2) {
            std::cout << "2\n";
        }
    } else if (m == 1) {
        if (x == 0) {
            std::cout << "1\n";
        } else if (x == 1) {
            std::cout << "0\n";
        } else if (x == 2) {
            std::cout << "2\n";
        }
    } else if (m == 2) {
        if (x == 0) {
            std::cout << "1\n";
        } else if (x == 1) {
            std::cout << "2\n";
        } else if (x == 2) {
            std::cout << "0\n";
        }
    } else if (m == 3) {
        if (x == 0) {
            std::cout << "2\n";
        } else if (x == 1) {
            std::cout << "1\n";
        } else if (x == 2) {
            std::cout << "0\n";
        }
    } else if (m == 4) {
        if (x == 0) {
            std::cout << "2\n";
        } else if (x == 1) {
            std::cout << "0\n";
        } else if (x == 2) {
            std::cout << "1\n";
        }
    } else if (m == 5) {
        if (x == 0) {
            std::cout << "0\n";
        } else if (x == 1) {
            std::cout << "2\n";
        } else if (x == 2) {
            std::cout << "1\n";
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

//或者模 6 再模拟