#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//做假了

void solve() {
    int n, k;
    std::cin >> n >> k;

    std::string s;
    std::cin >> s;

    int mmt = 0, bmt = 0;

    // 1 := mmt
    std::vector<int> prefBmt(n + 1);
    prefBmt[0] = 0;
    for (int i = 1; i <= n; i++) {
        if (s[i - 1] == '1') {
            mmt++;
            prefBmt[i] = prefBmt[i - 1];
        } else {
            bmt++;
            prefBmt[i] = prefBmt[i - 1] + 1;
        }
    }

    if (mmt < k) {
        std::cout << "-1\n";
        return;
    }

    //mmt >= k

    int l = 1, r = k;
    int curBmt = k;// k 道正式题中的 bmt
    int ans = 0;
    while (curBmt > 0) {
        int lrbmt = prefBmt[r] - prefBmt[l - 1];
        int lrmmt = (r - l + 1) - lrbmt;
        curBmt = lrbmt;
        l = r + 1;
        r = curBmt + l - 1;

        ans++;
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