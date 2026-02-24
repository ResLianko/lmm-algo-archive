#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

int a[105][105];

void solve() {
    int n, m;
    std::cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        std::string s;
        std::cin >> s;
        for (int j = 1; j <= m; j++) {
            a[i][j] = s[j - 1] - '0';
        }
    }

    int cntR = 0;
    for (int i = 1; i <= n; i++) {
        int c1 = 0;
        for (int j = 1; j <= m; j++) {
            //std::cin >> a[i][j];
            if (a[i][j] == 1) {
                c1++;
            }
        }
        if (c1 % 2 != 0) {
            cntR++;
        }
    }

    int cntC = 0;
    for (int j = 1; j <= m; j++) {
        int c1 = 0;
        for (int i = 1; i <= n; i++) {
            if (a[i][j] == 1) {
                c1++;
            }
        }
        if (c1 % 2 != 0) {
            cntC++;
        }
    }

    int ans;

    //debug(cntR)
    //debug(cntC)

    //if (cntR == cntC) {
    //    ans = cntR;
    //} else {
        ans = std::max(cntR, cntC);
    //}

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

//简要说一下取max的合理性

//主要有两个注意到，参见下面的注释

/*
【1】
Let r be the number of rows 
    where the bitwise XOR of all the numbers in it is 1, 
and c be the number of columns 
    where the bitwise XOR of all the numbers in it is 1. 

Our goal is to make both r and c zero.

When we change an element in the matrix, 
both r and c change by exactly one. 
Thus, it's not hard to see that the answer is max(r,c).

The time complexity is O(∑nm).
【2】
不妨设 r >= c ，于是，在改变r和c的所有交点后，我们将剩下 r'
    （r' 是仍然有奇数个 1 的行数）
现在：因为 c = 0 ，所以每列的 1 的总和是偶数
    ——>总的1的个数是偶数
    ——>“具备奇数个 1 的行”的数目是偶数（因为【奇 * 偶 = 偶】）
这就允许我们进行确定的构造
                                                        证毕
*/