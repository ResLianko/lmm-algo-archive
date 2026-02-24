#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//思路很显然，没想到实现起来异常dirty。。。

void solve() {
    std::string s0;
    std::cin >> s0;

    int n = s0.size();

    //if (n == 1 || n == 2 || n == 3) {
    if (n <= 3) {//特判
        std::cout << s0 << '\n';
        return;
    }

    int start = 0;
    std::string ans = "";

    while (start <= n - 3) {
        while (s0.substr(start, 3) == "WUB") {//用while表达单个/连续重复；用字符串而不是字符
            start += 3;
        }

        std::string s = "";
        while (start < n && s0.substr(start, 3) != "WUB") {//order
            s += s0[start];
            start++;
        }

        ans += (s + " ");
    }

    if (start < n) {
        ans += s0.substr(start);
    }

    std::cout << ans << '\n';
}
/*
    Ref: 

    ll start = 0;
    string ans = "";
    while (start <= st.size() - 3) {
        while (st.substr(start, 3) == "WUB") start += 3;
        string s = "";
        while (st.substr(start, 3) != "WUB" && start < st.size()) {
            s += st[start];
            start++;
        }
        ans += s + " ";
    }
    // Check if there are remaining characters after the last "WUB"
    if (start < st.size()) {
        ans += st.substr(start);
    }
    cout << ans << endl;
*/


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