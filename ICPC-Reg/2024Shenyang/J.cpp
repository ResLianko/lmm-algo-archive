#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::vector<std::pair<std::string, int>> v;

    std::string s;
    int n;

    for (int i = 1; i <= 8; i++) {
        std::cin >> s >> n;
        v.push_back({s, n});
    }

    //std::sort(v.begin(), v.end(), [](std::pair<std::string, int> a, std::pair<std::string, int> b) {
    //    return (a.second > b.second);
    //});

    //std::cout << v[0].first << " beats " << v[1].first;

    std::pair<std::string, int> a, b, c, d, p, q, Au, Ag;

    if (v[0].second > v[1].second) {
        a = v[0];
    } else {
        a = v[1];
    }

    if (v[2].second > v[3].second) {
        b = v[2];
    } else {
        b = v[3];
    }

    if (v[4].second > v[5].second) {
        c = v[4];
    } else {
        c = v[5];
    }

    if (v[6].second > v[7].second) {
        d = v[6];
    } else {
        d = v[7];
    }

    if (a.second > b.second) {
        p = a;
    } else {
        p = b;
    }

    if (c.second > d.second) {
        q = c;
    } else {
        q = d;
    }

    if (p.second > q.second) {
        Au = p;
        Ag = q;
    } else {
        Au = q;
        Ag = p;
    }

    std::cout << Au.first << " beats " << Ag.first << '\n';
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