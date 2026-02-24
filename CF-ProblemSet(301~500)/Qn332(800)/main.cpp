#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    std::set<char> st;

    int ans = 0;

    for (int i = 0; i < n; i++) {
        st.insert(s[i]);
        if (st.size() == 3) {
            if (i == n - 1) {
                ans++;
                st.clear();
            } else {
                if (st.find(s[i + 1]) != st.end()) {
                    continue;
                } else {
                    ans++;
                    st.clear();
                }
            }
        } else {
            // null
        }
    }

    if (st.size() == 0) {
        // null
    } else {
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