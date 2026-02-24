#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int a, b, c, d;
    std::cin >> a >> b >> c >> d;

    bool can1 = false, can2 = false;

    std::vector<int> v = {a, b, c};
    std::sort(v.begin(), v.end());
    if (v[0] + v[1] > v[2]) {
        can1 = true;
    }
    if (v[0] + v[1] == v[2]) {
        can2 = true;
    }

    v = {a, b, d};
    std::sort(v.begin(), v.end());
    if (v[0] + v[1] > v[2]) {
        can1 = true;
    }
    if (v[0] + v[1] == v[2]) {
        can2 = true;
    }

    v = {a, c, d};
    std::sort(v.begin(), v.end());
    if (v[0] + v[1] > v[2]) {
        can1 = true;
    }
    if (v[0] + v[1] == v[2]) {
        can2 = true;
    }

    v = {d, b, c};
    std::sort(v.begin(), v.end());
    if (v[0] + v[1] > v[2]) {
        can1 = true;
    }
    if (v[0] + v[1] == v[2]) {
        can2 = true;
    }

    if (can1) {
        std::cout << "TRIANGLE";
        return;
    }

    if (can2) {
        std::cout << "SEGMENT";
        return;
    }

    std::cout << "IMPOSSIBLE";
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