#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        std::cin >> b[i];
    }

    if (a[n - 1] != b[n - 1]) {
        std::cout << "NO\n";
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        bool ok = false;
        if (a[i] == b[i]) {
            ok = true;
        }
        if ((a[i] ^ a[i + 1]) == b[i]) {
            ok = true;
        }
        if ((a[i] ^ b[i + 1]) == b[i]) {
            ok = true;
        }
        if (ok == false) {
            std::cout << "NO\n";
            return;
        }
    }

/*
【】【】【】**********

if (a[i] ^ a[i + 1] == b[i])

由于 == 的优先级高于 ^，这行代码实际上被解析为：
if (a[i] ^ (a[i + 1] == b[i]))

正确的写法应该是：
if ((a[i] ^ a[i + 1]) == b[i])

【】【】【】**********
*/










    std::cout << "YES\n";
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