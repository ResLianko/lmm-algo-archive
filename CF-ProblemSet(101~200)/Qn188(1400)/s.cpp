#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

int a[26][3];
int b[26][3];

#define M 25

//考虑如下 O(n) 的实现

// (AC)

void solve() {
    //memset(a, 0, sizeof(a));

    std::fill(&a[0][0], &a[0][0] + sizeof(a) / sizeof(a[0][0]), -1);
    std::fill(&b[0][0], &b[0][0] + sizeof(b) / sizeof(b[0][0]), -1);

    std::string S, T;
    std::cin >> S >> T;

    int ls = S.size(), lt = T.size();

    //std::vector<int> abc(26, 0);

    for (int i = 0; i < ls; i++) {
        if (a[(S[i] - 'a')][0] == -1) {
            a[(S[i] - 'a')][0] = 1;
            a[(S[i] - 'a')][1] = i;
        } else if (a[(S[i] - 'a')][0] == 1) {
            a[(S[i] - 'a')][0] = 2;
            a[(S[i] - 'a')][2] = i;
        } else {
            continue;
        }
    }

    for (int i = lt - 1; i >= 0; i--) {
        if (b[(T[i] - 'a')][0] == -1) {
            b[(T[i] - 'a')][0] = 1;
            b[(T[i] - 'a')][1] = i;
        } else if (b[(T[i] - 'a')][0] == 1) {
            b[(T[i] - 'a')][0] = 2;
            b[(T[i] - 'a')][2] = i;
        } else {
            continue;
        }
    }






/* ===== debug ===== */

/*
    std::cout << "DBG===A\n";
    for (int i = 0; i < M; i++) {
        std::cout << i << '\t';
    }
    std::cout << '\n';
    for (int i = 0; i < M; i++) {
        std::cout << a[i][0] << '\t';
    }
    std::cout << '\n';
    for (int i = 0; i < M; i++) {
        std::cout << a[i][1] << '\t';
    }
    std::cout << '\n';
    for (int i = 0; i < M; i++) {
        std::cout << a[i][2] << '\t';
    }
    std::cout << '\n';

    std::cout << "DBG===B\n";
    for (int i = 0; i < M; i++) {
        std::cout << i << '\t';
    }
    std::cout << '\n';
    for (int i = 0; i < M; i++) {
        std::cout << b[i][0] << '\t';
    }
    std::cout << '\n';
    for (int i = 0; i < M; i++) {
        std::cout << b[i][1] << '\t';
    }
    std::cout << '\n';
    for (int i = 0; i < M; i++) {
        std::cout << b[i][2] << '\t';
    }
    std::cout << '\n';
*/


    
    int minLen = 500000;
    std::string ans = "no_answer_000";

    //cddt := candidate

    int cddtLen;
    std::string cddtStr;
    int ss, tt;

    for (int j = 0; j < 26; j++) {
        if ((a[j][0] == -1) || (b[j][0] == -1)) {
            continue;
        }
        
        if (a[j][1] == 0) {
            if (a[j][2] == -1) {
                continue;
            } else {
                ss = a[j][2];
            }
        } else {
            ss = a[j][1];
        }

        if (b[j][1] == (lt - 1)) {
            if (b[j][2] == -1) {
                continue;
            } else {
                tt = b[j][2];
            }
        } else {
            tt = b[j][1];
        }

        std::string tps, tpt;
        tps = S.substr(0, ss + 1);
        tpt = T.substr(tt + 1);

        cddtStr = tps + tpt;
        cddtLen = cddtStr.size();

        if (ans == "no_answer_000") {
            ans = cddtStr;
            minLen = cddtLen;
        } else {
            if (cddtLen < minLen) {
                ans = cddtStr;
                minLen = cddtLen;
            } else {
                continue;
            }
        }
    }

    if (ans == "no_answer_000") {
        std::cout << "-1\n";
    } else {
        std::cout << ans << '\n';
    }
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