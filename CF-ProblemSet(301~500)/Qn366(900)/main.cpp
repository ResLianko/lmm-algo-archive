#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
怎么标 dp 把我骗进来

朴素的 adhoc 想法是显见的，
就是对每一个空白连续段，讨论长度奇偶性和左右端有色块的异同性

不过，进一步观察就能简化我们的实现：
    若一端有色，就从此端到彼端交替填色，且第一次着色与此端的有色边界相异

为了方便地处理两端空白的dirty的cases，我们考虑从某个有色块向两边染色
此前特判全空情形
*/

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    bool allEpt = true;
    int idx;

    for (int i = 0; i < n; i++) {
        if (s[i] != '?') {
            allEpt = false;
            idx = i;
            break;
        }
    }

    if (allEpt) {
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                s[i] = 'B';
            } else {
                s[i] = 'R';
            }
        }
        std::cout << s << '\n';
    } else {
        for (int i = idx; i > 0; i--) {
            if ((s[i] != '?') && (s[i - 1] == '?')) {
                int ptr = i - 1;
                while (ptr >= 0 && s[ptr] == '?') {
                    if (s[ptr + 1] == 'B') {
                        s[ptr] = 'R';
                    } else {
                        s[ptr] = 'B';
                    }
                    ptr--;
                }
                ptr++;
                i = ptr;
            }
        }
        for (int i = idx; i < n - 1; i++) {
            if ((s[i] != '?') && (s[i + 1] == '?')) {
                int ptr = i + 1;
                while (ptr < n && s[ptr] == '?') {
                    if (s[ptr - 1] == 'B') {
                        s[ptr] = 'R';
                    } else {
                        s[ptr] = 'B';
                    }
                    ptr++;
                }
                ptr--;
                i = ptr;
            }
        }

        std::cout << s << '\n';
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