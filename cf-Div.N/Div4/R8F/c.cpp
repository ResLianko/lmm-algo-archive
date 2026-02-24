#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
补一下这个
Div.4-F *1800
还好拖了这么久才补，不然永远注意不到题名居然是 Gravity Falls

题意：
    我们有 n 个数组 a_i（i : 1 ~ n）
    它们的长度未必相同
    下面，我们将它们水平放置，纵向堆叠，左对齐
    然后，令重力生效，
        任何不在最下面一行且下面没有元素的单元格都会向下掉落一行
        这个过程会一直重复，直到没有符合上述限制的单元格为止
    所有的这些可能的堆叠方式都会生成各自的最终态
    求这些可能中，字典序最小（和其他情形的底行相比）的底行（最下面的一行）

Sol.
    我们指出，这是一个实现题，因为其思路很清楚地由如下几个观察导出：
        1. 目标底行的长度 == max(len(a_i))
        2. 最初，固定在底行的数组必定是{a_i}中字典序最小的 a_i
        3. 对于已经固定的 i 长底行（前缀），我们将附加i+1开始的最小字典序后缀
               直到 len 达到 max(len(a_i))

    下面考虑如何较为高效地实现即可

    实现基本参考自 jls

    这个实现其实挺优雅的，用了若干 C++ vec 相关的语法，将局部序列封装为独立对象再调用内置函数而不是手动比较，线性取小而不是进行排序
    注意一下：
        std::vector<int> x(g[i].begin() + len, a[i].end()); 从已有向量取一定范围构造新向量
        ans.insert(ans.end(), v.begin(), v.end()); 插入一定范围的新向量到被插向量中
        以及，std::vector<int> 是有自带比较运算符的，依字典序比较

    熟知语法往往能使实现更为洁净而轻松
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<std::vector<int>> g(n);

    for (int i = 0; i < n; i++) {
        int k;
        std::cin >> k;
        
        g[i].resize(k);

        for (int j = 0; j < k; j++) {
            std::cin >> g[i][j];
        }
    }

    int len = 0;
    std::vector<int> ans;

    while (true) {
        std::vector<int> v;
        for (int i = 0; i < n; i++) {
            if (g[i].size() > len) {
                std::vector<int> x(g[i].begin() + len, g[i].end());
                // constructor
                if (v.empty() || x < v) {
                    v = x;
                }
            }
        }
        if (v.empty()) {
            break;
        }
        ans.insert(ans.end(), v.begin(), v.end());
        len = ans.size();
    }

    for (auto i : ans) {
        std::cout << i << ' ';
    }
    std::cout << '\n';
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