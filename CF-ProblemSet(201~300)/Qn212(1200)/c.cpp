#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
十年老题。。。1200
考虑暴力，依 26*26 对可能的字母二元组讨论
*/

int a[27][27];

void solve() {
    int n;
    std::cin >> n;

    int mx;

    while (n--) {
        std::string s;
        std::cin >> s;
        int len = s.size();

        std::set<char> st;
        for (auto c : s) {
            st.insert(c);
        }

        if (st.size() == 1) {
            char it = *st.begin();
            int itn = it - 'a' + 1;
            for (int i = 1; i <= 26; i++) {
                a[i][itn] += len;
            }
            for (int i = 1; i <= 26; i++) {
                a[itn][i] += len;
            }
            a[itn][itn] -= len;
        } else if (st.size() == 2) {
            char it1 = *st.begin(), it2 = *(++st.begin());
            int i1 = it1 - 'a' + 1, i2 = it2 - 'a' + 1;
            a[i1][i2] += len;
            a[i2][i1] += len;
        }

        mx = -1;
        for (int i = 1; i <= 26; i++) {
            for (int j = 1; j <= 26; j++) {
                mx = std::max(mx, a[i][j]);
            }
        }
    }

    std::cout << mx << '\n';
}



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