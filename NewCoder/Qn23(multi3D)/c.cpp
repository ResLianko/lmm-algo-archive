#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//注意到只须统计两类最大连续块，若有一个合法，答案就是 n （因为容易发现其可扩展性），反之是 cnt1

//至于统计连续块，我们已经有成熟的方案：
/*
只须置统计变量，临时统计变量，
在当前对象取特定值时
    自增本状态临时变量，
    结算另一状态，
    并在扫描结束时特别结算当前状态（或者所有状态），
    即可

这个方法不仅可以统计最大连续块，还能统计所有连续块
vec.push_back()即可
*/

void solve() {
    ll n, a;
    std::cin >> n >> a;
    
    std::string s;
    std::cin >> s;
    
    ll cnt1 = 0, cnt0 = 0, curcon1 = 0, curcon0 = 0, con1 = 0, con0 = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            cnt1++;
            curcon1++;
            con0 = std::max(curcon0, con0);
            curcon0 = 0;
        } else {
            con1 = std::max(curcon1, con1);
            curcon0++;
            curcon1 = 0;
        }
        
        if (i == n - 1) {
            con0 = std::max(curcon0, con0);
            con1 = std::max(curcon1, con1);
        }
    }
    
    if (con1 >= a || con0 >= a + 1) {
        std::cout << n << '\n';
    } else {
        std::cout << cnt1 << '\n';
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