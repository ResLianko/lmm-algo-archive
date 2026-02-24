/*
没思路，看题解
Let's say that cnt1 is the number of ones in the table.

Note that if there is a connected area of zeros in the table of size at least 2, 
then we can add one 0 to this area by replacing only one 1 in the table. 
That means that if we have such area we can fill the table with zeros in cnt1 operations 
(we can't make more opertions because we need to replace at least one 1 by operation).

There can be no such area in the beginning, but after first operation it will appear. 
So, for finding the answer we just need to find an angle with minimal number of 1 in it, and which we can replace.

Complexity: O(nm)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <array>
#include <cassert>
#include <map>
#include <set>
#include <cmath>
#include <deque>
#include <random>
#include <iomanip>
#include <chrono>
#include <bitset>
#include <queue>
#include <complex>
#include <functional>

using namespace std;
const int INF = 1e9;
const int MAXN = 2000;
int a[MAXN][MAXN];

inline void solve1() {
    int n, m, sum = 0;
    cin >> n >> m;
    string s;
    for (int i = 0; i < n; ++i) {
        cin >> s;
        for (int j = 0; j < m; ++j) {
            a[i][j] = s[j] - '0';
            sum += a[i][j];
        }
    }
    int minn = INF;
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < m - 1; ++j) {
            int cnt = a[i][j] + a[i + 1][j] + a[i][j + 1] + a[i + 1][j + 1];
            if (cnt == 0) continue;
            minn = min(minn, max(1, cnt - 1));
        }
    }
    if (sum == 0) cout << "0\n";
    else cout << 1 + sum - minn << "\n";
}

signed main() {
     int t = 1;
     cin >> t;
     while (t--) {
        solve1();
     }
}