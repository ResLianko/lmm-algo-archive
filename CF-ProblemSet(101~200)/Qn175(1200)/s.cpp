#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
You are given an array a of n integers. 
Count the number of pairs of indices (i,j) 
such that i<j and aj−ai=j−i.

Let's rewrite the original equality a bit:
aj−ai=j−i,
aj−j=ai−i

Let's replace each ai with bi=ai−i. 
Then the answer is the number of pairs (i,j) such that i<j and bi=bj. 
To calculate this value you can use map or sorting.
*/

void solve() {
    int n;
    std::cin >> n;

    std::map<int, int> mp;

    ll ans = 0LL;

    //for (int i = 1; i <= n; i++) {
    //    int tp;
    //    std::cin >> tp;

        //mp[tp - i]++;
    //}
/*
    for (auto p : mp) {
        ans += //C_ps^2
    }
*/
//}

/*
这里数据太大，对每个相等元数s求C_s^2是不明智的
*/

    for (int i = 1; i <= n; i++) {
        int tp;
        std::cin >> tp;

        //stdcode:
        tp -= i;
        ans += mp[tp];
        mp[tp]++;
        //这基于，从第二个开始，每找到某个确定的值，
        //其就能与之前出现过的所有该值配对

        //并注意，先累加后自增，理由是显见的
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