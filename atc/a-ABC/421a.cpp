#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//语法题，从略

void solve() {
    int n;
    std::cin >> n;

    std::vector<std::string> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    int x;
    std::cin >> x;

    std::string y;
    std::cin >> y;

    if (y == a[x]) {
        std::cout << "Yes\n";
    } else {
        std::cout << "No\n";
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