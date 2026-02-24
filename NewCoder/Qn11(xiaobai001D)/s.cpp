#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//没想到是 (n^2)(log n) 模拟

//Ref: 官方题解

/*
全局数组会自动初始化为0
这里是单测，没有多测，不必担心污染
*/

int a[100005], sum[1000005], vis[1000005];
std::set<std::pair<int, int>> s;

void add(int x) {
    if (sum[x] > 0) s.erase({sum[x], x});
    sum[x]++;
    s.insert({sum[x], x});
}
void sub(int x) {
    s.erase({sum[x], x});
    sum[x]--;
    if (sum[x] > 0) s.insert({sum[x], x});
}

void solve() {
    int n;
    std::cin >> n;

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        sum[a[i]]++;
    }

    for (int i = 0; i <= 1000000; i++) {
        if (sum[i] != 0) {
            s.insert({sum[i], i});
        }
    }

    for (int i = 1; i <= n; i++) {//for each i in a
        sub(a[i]); add(a[i] + 1);
            /*
            先将a[i]出现次数减一
            再将a[i]+1出现次数加一
            这相当于（模拟）将a[i]的值加一（的情况）
            */
        for (int j = 1; j <= n; j++) {//for others in a
            if (i == j) continue;//(others)
            sub(a[j]); add(a[j] - 1);
            vis[(*s.rbegin()).second] = 1;
            sub(a[j] - 1); add(a[j]);//恢复
        }
        sub(a[i] + 1); add(a[i]);//恢复
    }

    for (int i = 0; i <= 1000001; i++) {
        if (vis[i]) {
            std::cout << i << ' ';
        }
    }
    std::cout << '\n';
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