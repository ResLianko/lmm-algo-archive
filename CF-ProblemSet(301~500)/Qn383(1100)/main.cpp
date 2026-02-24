#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    if (n == 1) {
        std::cout << 1 << '\n';
        return;
    }

    if ((s[0] == '>' || (s[0] == '*')) && (s[n - 1] == '<' || s[n - 1] == '*')) {
        std::cout << "-1\n";
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        if (s[i] == '>' && s[i + 1] == '<') {
            std::cout << "-1\n";
            return;
        }
        if (s[i] == '>' && s[i + 1] == '*') {
            std::cout << "-1\n";
            return;
        }
        if (s[i] == '*' && s[i + 1] == '<') {
            std::cout << "-1\n";
            return;
        }
        if (s[i] == '*' && s[i + 1] == '*') {
            std::cout << "-1\n";
            return;
        }
    }

    int ans = 0;

    if (s[0] == '<') {
        int tp = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '<') {
                tp++;
            } else {
                //break;
                if (s[i] == '*') {
                    tp++;
                    break;
                }
                break;
            }
        }
        ans = std::max(ans, tp);
    }

    if (s[n - 1] == '>') {
        int tp = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == '>') {
                tp++;
            } else {
                if (s[i] == '*') {
                    tp++;
                    break;
                }
                break;
            }
        }
        ans = std::max(ans, tp);
    }

    /*
    注意，M 可以选择他的出发点，而且希望持续时间越长越好，
    因此不仅过程中会尽量不上岸，
    其出发点的选择也是这种意义上greedy的（尽量不上岸）
    */

    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}