#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//纯思维

//只须注意到，若存在连续 >= k 个 “1” ，必定无解，反之必定有解，且解为：
    //“1”处从小往大排，“0”处从大往小排，即可

void solve() {
    int n, k;
    std::cin >> n >> k;

    std::string s;
    std::cin >> s;

    std::vector<int> a(n + 1);

    s = 'x' + s;

    int mxcon1 = -1;
    int con1 = 0;

    //int c1 = 0, c0 = 0;

    int l = 1, r = n;

    for (int i = 1; i <= n; i++) {
        if (s[i] == '1') {
            //c1++;
            a[i] = l;
            l++;
            con1++;
            mxcon1 = std::max(mxcon1, con1);
        } else if (s[i] == '0') {
            //c0++;
            a[i] = r;
            r--;
            con1 = 0;
        }
    }

    if (mxcon1 >= k) {
        std::cout << "NO\n";
        return;
    }

    std::cout << "YES\n";

    for (int i = 1; i <= n; i++) {
        std::cout << a[i] << ' ';
    }

    std::cout << '\n';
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