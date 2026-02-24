#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
很妙的紫构造，思路参见题解

比起构造，它的实现似乎更加 tricky
参考自标程
*/
void rev_range(std::vector<int>& ar, std::vector<std::pair<int, int>>& ans, std::vector<int>& lens, int& mdf, int l, int r) {
    for (int i = l; i <= r; i++) {
        ans.emplace_back(r + 1 + mdf + i - 2 * l, ar[i]);
    }
    if (r - l + 1 > 0) {
        lens.push_back((r - l + 1) * 2);
    }
    mdf += (r - l + 1) * 2;
    std::reverse(ar.begin() + l, ar.begin() + r + 1);
}



void move_last_to_front(std::vector<int>& ar, std::vector<std::pair<int, int>>& ans, std::vector<int>& lens, int& mdf, int l, int r) {
    rev_range(ar, ans, lens, mdf, l, r - 1);
    rev_range(ar, ans, lens, mdf, l, r);
}



void solve(int n, std::vector<int>& ar) {
    int xr = 0;
    std::unordered_map<int, int> cnt;
    for (auto& it : ar) {
        cnt[it]++;
    }
    for (auto& it : cnt) {
        if (it.second % 2 != 0) {
            std::cout << -1 << '\n';
            return;
        }
    }

    std::vector<std::pair<int, int>> ans;
    std::vector<int> lens;

    ans.reserve(n * n * 2);
    lens.reserve(n * 2);

    int mdf = 0;

    for (int i = 0; i < n; i += 2) {
        int fnd = (int)(std::find(ar.begin() + i + 1, ar.end(), ar[i]) - ar.begin());
        // 遍历每一个元素，对当前元素，找到其后的与之相等的元素的索引
        move_last_to_front(ar, ans, lens, mdf, i, fnd);
        lens.push_back(2);
        mdf += 2;
    }

    // 输出
    std::cout << (int)ans.size() << "\n";
    for (auto &it : ans)
        std::cout << it.first << " " << it.second << "\n";
    std::cout << (int)lens.size() << "\n";
    for (auto &it : lens)
        std::cout << it << " ";
    std::cout << "\n";
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        int n;
        std::cin >> n;

        std::vector<int> ar(n);
        for (int i = 0; i < n; i++) {
            std::cin >> ar[i];
        }

        if (n % 2 != 0) {
            std::cout << -1 << '\n';
            continue;
        }

        solve(n, ar);
    }
    
    return 0;
}