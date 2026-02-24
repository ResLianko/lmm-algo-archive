#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    std::string s;
    std::cin >> s;

    int cnt0 = 0, cnt1 = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '0') {
            cnt0++;
        } else {
            cnt1++;
        }
    }

    int p0 = floor(1.0 * cnt0 / 2);
    int p1 = floor(1.0 * cnt1 / 2);
    int maxP = p0 + p1;

    int minP = (std::abs(cnt0 - cnt1)) / 2;

    if (((minP + k) % 2 == 0) && (k >= minP) && (k <= maxP)) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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

//注意到，对一个确定的序列
//予以变动，要么对数不变，要么对数增（或减）2
//由此，统计数量并贪心得最大/最小对数，问题就得以解决

//其中，判定 p 和 q 奇偶性相同（同奇或同偶）
//使用 (p + q) % 2 == 0 ，这显然是充要条件