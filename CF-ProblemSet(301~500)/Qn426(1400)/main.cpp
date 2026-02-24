#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    std::vector<char> rmx(n);
    rmx[n - 1] = s[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        rmx[i] = std::max(s[i], rmx[i + 1]);
    }

    std::vector<int> idxs;

    int cntM = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == rmx[i]) {
            idxs.push_back(i);
        }
        if (s[i] == rmx[0]) {
            cntM++;
        }
    }

    int m = idxs.size();

    for (int i = 0; i < (m / 2); i++) {
        std::swap(s[idxs[i]], s[idxs[m - 1 - i]]);
    }

    for (int i = 0; i < n - 1; i++) {
        if (s[i] > s[i + 1]) {
            std::cout << -1 << '\n';
            return;
        }
    }

    std::cout << m - cntM << '\n';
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