#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
我们注意到数据范围，
折半的收敛速度非常快，应当不会导致超时，
因此，我们只须对不含折半的情形作 O(1) 特判，
再对含有折半的情形直接模拟即可

这样的优化过的模拟不会超时

特别提出一点：
  a %= b
不要写成
    a % b
赛时就出了这个问题，这种笔误bug是不太好排查的，很耽误时间
*/

void solve() {
    int n, q;
    std::cin >> n >> q;

    std::string s;
    std::cin >> s;

    bool haveD2 = false;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'B') {
            haveD2 = true;
        }
    }

    int a;

    if (haveD2) {
        while (q--) {
            int cnt = 0;

            int ans = 0;

            std::cin >> a;

            while (a) {
                ans++;

                if (s[cnt] == 'A') {
                    a--;
                } else {
                    a /= 2;
                }

                //debug(a)
                //debug(cnt)

                cnt++;
                cnt %= n;
            }

            std::cout << ans << '\n';
        }
    } else {
        while (q--) {
            std::cin >> a;

            std::cout << a << '\n';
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