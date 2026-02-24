#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

struct point {
    ll x;
    ll y;

    bool operator<(const point& other) const {
        return x < other.x || (x == other.x && y < other.y);
    }
};

bool compareByX(const point& t1, const point& t2) {
    return (t1.x < t2.x);
}

bool compareByY(const point& t1, const point& t2) {
    return (t1.y < t2.y);
}

void solve() {
    ll n;
    std::cin >> n;

    ll xx = 0, yy = 0;

    std::vector<point> a(n + 1), b(n + 1), c(n + 1);
    std::map<point, ll> mp;

    for (ll i = 1; i <= n; i++) {
        ll x, y;
        std::cin >> x >> y;
        a[i].x = x; a[i].y = y;
        b[i].x = x; b[i].y = y;
        c[i].x = x; c[i].y = y;

        mp[a[i]] = i;
    }

    std::sort(++b.begin(), b.end(), compareByX);
    std::sort(++c.begin(), c.end(), compareByY);

    for (ll i = 1; i <= (n / 2); i++) {
        xx += (std::abs(b[i].x - b[n + i - 1].x) + std::abs(b[i].y - b[n + i - 1].y));
    }

    for (ll i = 1; i <= (n / 2); i++) {
        yy += (std::abs(c[i].x - c[n + i - 1].x) + std::abs(c[i].y - c[n + i - 1].y));
    }

    if (xx >= yy) {
    for (ll i = 1; i <= (n / 2); i++) {
        std::cout << mp[b[i]] << ' ' << mp[b[n + 1 - i]] << '\n';
    }
    } else {
            for (ll i = 1; i <= (n / 2); i++) {
        std::cout << mp[c[i]] << ' ' << mp[c[n + 1 - i]] << '\n';
    }
    }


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

//WA