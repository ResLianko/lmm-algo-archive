#include <bits/stdc++.h>

//#include <iostream>

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<int> a(n), b(n);
    std::vector<std::pair<int, int>> p;
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        b[i] = a[i] ^ k;
        p.push_back({a[i], b[i]});
    }

    if (n == 1) {
        std::cout << a[0] << '\n';
        return;
    }

    //for (int p = 1; p <= n - 1; p++) {
    //    for (int i = 0; i < a.size(); i++) {
    //        a[i] ^= k;
    //    }
    //    std::sort(a.begin(), a.end(), std::greater<int>());
    //    a.pop_back();
    //}

    //std::cout << a[0] << '\n';

    //std::sort(a.begin(), a.end());
    //std::sort(b.begin(), b.end());

    auto cmpa = [](std::pair<int, int>& a, std::pair<int, int>& b) {
        return (a.first > b.first);
    };

    auto cmpb = [](std::pair<int, int>& a, std::pair<int, int>& b) {
        return (a.second > b.second);
    };

    int ans;
    if (n % 2 == 0) {

        std::sort(p.begin(), p.end(), cmpa);
        int c1 = n / 2;
        while (c1--) {
            p.pop_back();
        }

        std::sort(p.begin(), p.end(), cmpb);
        int c2 = n / 2 - 1;
            while (c2--) {
            p.pop_back();
        }

        ans = p[0].second;
    } else {

        std::sort(p.begin(), p.end(), cmpa);
        int c1 = (n - 1) / 2;
        while (c1--) {
            p.pop_back();
        }

        std::sort(p.begin(), p.end(), cmpb);
        int c2 = (n - 1) / 2;
            while (c2--) {
            p.pop_back();
        }

        ans = p[0].first;
    }

    std::cout << ans << '\n';
}

int main() {
    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}