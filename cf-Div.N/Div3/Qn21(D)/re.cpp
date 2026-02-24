//sol.

/*
2114D - Come a Little Closer
The minimum rectangle that we can choose must have sides of length 
    maxi(xi)−mini(xi)+1 and maxi(yi)−mini(yi)+1, 
meaning that the maximum and minimum values along both axes are important.

Let's consider the movement of a certain monster; 
we will not choose a new position but will simply examine the rectangle needed to cover the remaining ones. 
To find the new maximums and minimums, we can use a 【multiset】 or a similar ordered data structure. 
The code below will utilize a simple fact: 
if we remove a point with the maximum coordinate along some axis, the new maximum will become the second maximum (similarly for minimums). 
Thus, for each axis, we can store two minimums and two maximums.

Now that we know how to find the minimum rectangle for all monsters except the current one, 
we just need to determine if it can fit inside this rectangle. 
If the area of the rectangle is equal to n−1, 
then all the spaces inside it are already occupied, 
and one of the sides must be increased; otherwise, the monster can be placed inside it.
*/

/* std::multiset 有序、可重 */

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

ll x[200005];
ll y[200005];

void solve() {
    std::multiset<ll> xx, yy;
    ll ans = 1e18;
    ll n;
    std::cin >> n;

    for (ll i = 1; i <= n; i++) {
        std::cin >> x[i] >> y[i];
        xx.insert(x[i]);
        yy.insert(y[i]);
    }

    if (n <= 2) {
        std::cout << n << '\n';
        return;
    }

    for (ll i = 1; i <= n; i++) {
        xx.erase(xx.find(x[i]));//从 multiset xx 中删除 x[i]
        yy.erase(yy.find(y[i]));

        ll lx = *xx.rbegin() - *xx.begin() + 1;
        ll ly = *yy.rbegin() - *yy.begin() + 1;

        if (lx * ly == (n - 1)) {
            ans = std::min({ans, ((lx + 1) * (ly)), ((ly + 1) * lx)});//多元写法：std::min({..., ..., ...})
        } else {
            ans = std::min(ans, lx * ly);
        }

        xx.insert(x[i]);//恢复
        yy.insert(y[i]);
    }

    std::cout << ans << '\n';
    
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