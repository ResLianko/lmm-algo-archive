#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
给定矩阵，现取某行与某列（即一个十字），
将其中所有元素减一（交点处也只减一）
该操作只进行一次，操作后对所有元素取最大值，记为max

对所有此类操作，求 min(max)



SOLUTION: 
Let mx be the maximum value in the matrix. 
Note that the answer to the problem will be either mx−1 or mx.

When will the answer be mx−1? 

If there exists a pair (r,c) 
such that all values of mx are contained in row r or column c.



Let row_r be the number of times mx appears in row r; 
col_c be the number of times mx appears in column c. 

Then in row r or column c, the number mx appears rowr+colc times. 
However, there is an edge case: 
    if a_rc=mx, 
    we have counted it twice, 
    so we need to subtract one. 

If this count equals the total occurrences of mx in the matrix, 
then we can achieve the answer mx−1.

The solution can be implemented in O(n⋅m).
*/

/*
void solve() {
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>> a(n, std::vector<int> (m));

    int mx = 0, cntMx = 0;
}
*/

//int a[100005][100005];

/*
注意，int a[100005][100005]; 是无法编译的，而且也不会显式报错
本题内存限制256mb，很多题限制512，这都不允许我们 int a[100005][100005];

mb大概是百万字节，上述的限制大概是 10^8 Bytes 级别
而 1e5 * 1e5 * 4 是 10^10 Bytes 级别（约40GB），我们可以推测，这在堆中也是开不下的（甚至，这似乎超过了本计算机的内存上限）
【这里的是否可能不妥】
It is guaranteed that the sum of n⋅m across all test cases does not exceed 2⋅10^5.
这里，我们考虑开二维 vector 
*/

int cntMxRowN[100005];//第 n 行
int cntMxColM[100005];

void solve() {
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>> a(n + 1, std::vector<int> (m + 1));
    /* 非 C 风格声明二维 int 向量，并初始化（n长一维向量，每个元素都存一个m长一维int向量） */
    //【二维向量初始化】

    int mx = 0, cntMx = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> a[i][j];
            mx = std::max(mx, a[i][j]);
        }
    }

    for (int i = 1; i <= n; i++) {
        int cnt = 0;
        for (int j = 1; j <= m; j++) {
            if (a[i][j] == mx) {
                cnt++;
                //attention
                cntMx++;
            }
        }
        cntMxRowN[i] = cnt;
    }

    for (int j = 1; j <= m; j++) {
        int cnt = 0;
        for (int i = 1; i <= n; i++) {
            if (a[i][j] == mx) {
                cnt++;
            }
        }
        cntMxColM[j] = cnt;
    }

    int flag = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (((cntMxRowN[i] + cntMxColM[j] == cntMx) && (a[i][j] != mx)) || ((cntMxRowN[i] + cntMxColM[j] == cntMx + 1) && (a[i][j] == mx))) {
                flag = 1;
            }
        }
    }

    std::cout << (mx - flag) << '\n';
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