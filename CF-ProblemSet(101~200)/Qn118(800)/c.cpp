#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }

    if ((n % 2 == 0) && (n != 2)) {
        return false;
    }

    for (int i = 3; i <= sqrt(n); i += 2) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

void solve() {
    //考虑到数据范围极小
    int n, m;
    std::cin >> n >> m;

    int s = -1;

    for (int i = n + 1; i <= 50; i++) {
        if (isPrime(i)) {
            s = i;
            break;
        }
    }

    if (s == m) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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