#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll maxX = -1, secMaxX = -1;
    ll maxY = -1, secMaxY = -1;

    ll minX = 10000000000, secMinX = 10000000000;
    ll minY = 10000000000, secMinY = 10000000000;

    std::vector<std::pair<ll, ll>> v;

    ll ans = 10000000000000000000LL;

    for (ll i = 1; i <= n; i++)
    {
        ll xi, yi;
        std::cin >> xi >> yi;

        v.push_back(std::make_pair(xi, yi));

        if (i == 1) {
            maxX = xi;
            secMaxX = xi;
            minX = xi;
            secMinX = xi;
            maxY = yi;
            secMaxY = yi;
            minY = yi;
            secMinY = yi;
        }

        if (xi >= maxX) {
            secMaxX = maxX;
            maxX = xi;
        } else if (xi < maxX && xi >= secMaxX) {
            secMaxX = xi;
        }

        if (yi >= maxY) {
            secMaxY = maxY;
            maxY = yi;
        } else if (yi < maxY && yi >= secMaxY) {
            secMaxY = yi;
        }

        if (xi <= maxX) {
            secMinX = minX;
            minX = xi;
        } else if (xi > minX && xi <= secMinX) {
            secMinX = xi;
        }

        if (yi <= maxY) {
            secMinY = minY;
            minY = yi;
        } else if (yi > minY && yi <= secMinY) {
            secMinY = yi;
        }



    }

    //...

    ll s1 = (maxX - minX + 1) * (maxY - secMinY + 1);
    ans = std::min(ans, s1);
    ll s2 = (maxX - minX + 1) * (secMaxY - minY + 1);
    ans = std::min(ans, s2);
    ll s3 = (secMaxX - minX + 1) * (maxY - minY + 1);
    ans = std::min(ans, s3);
    ll s4 = (maxX - secMinX + 1) * (maxY - minY + 1);
    ans = std::min(ans, s4);

    //std::cout << ans << '\n';

}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}


//还应判四角、判满，没时间写了，没出

//我的思路实现起来不太简便，应该有更好的方法

//这个方法不好做，正解见re.cpp