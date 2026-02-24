#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
*2200 橙

题意：
    给定2个字符串s1，s2，均长度为n，均由小写英文字母构成
    允许执行以下操作任意次（>=0次）
        选定正整数k∈[1, n]，将s1的k长前缀和s2的k长后缀交换
    问是否有可能将两字符串变换为相等

Sol.
    官解开头的 rev 变换云云写得相当误导，
    容易将人导向对一系列抽象的代数结构及性质的考量而无法自拔
    但事情事实上远没那么复杂

    让我们将s1写在第一行，s2写在第二行，对齐
    关键的观察在于：
        此时关于图像的几何中心中心对称的元素，
        在变换后依然保持这种中心对称性
    
    因此，我们可以将所涉的 2n 个字符依中心对称构造出 n 个无序对
    确切来说：
    (a_1, b_n)(a_2, b_n-1)...(a_n, b_1)
    其中，无序对意味着 (x, y) <==> (y, x)

    下面，尽管不太清楚如何证明，但是，注意到变换的高度灵活性，
    假定我们都承认变换能达成这些无序对所组成的多重集的重排列，
    那么，能变换得到相等字符串的充要条件就是：
        这些无序对能构成回文序列

    因为，设若s1' == s2'，则对称位点应当呈现：
        a   b
        a   b
    对称位点的无序对即：
        (a/b)(a/b) or (a/b)(b/a) 此类

    无序对的判等：
        (a/b) == (a/b)
        (a/b) == (b/a)
        (a/a) == (a/a)
    即：mn == mn && mx == mx

    我们指出，
        n为偶时只需等值对均有偶数个即可
        而n为奇时，要存在一例(a/a)型，并且其他无序对，服从上述条件

    下面实现
*/

void solve() {
    int n;
    std::cin >> n;

    std::string s1, s2;
    std::cin >> s1 >> s2;

    if (n == 1) {
        if (s1 == s2) {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
        return;
    }

    std::reverse(s2.begin(), s2.end());

    //std::vector<std::pair<char, char>> v(n);
    /*
    注意，声明向量时带大小，再pushback，会构造一些默认元素，再在后面pushback
    这显然不对
    见代码
    */
    std::vector<std::pair<char, char>> v;

    for (int i = 0; i < n; i++) {
        char l = s1[i];
        char r = s2[i];
        if (l > r) {
            std::swap(l, r);
        }
        v.push_back({l, r});
    }

    std::sort(v.begin(), v.end(), [](std::pair<char, char>& a, std::pair<char, char>& b) {
        if (a.first < b.first) {
            return true;
        } else if (a.first == b.first) {
            //if (a.second <= b.second) {
            if (a.second < b.second) {
                return true;
            } else {
                return false;
            }
        } else {
            return false;
        }
    });

    /*
    这里修复一个经典问题
    @@@@@@@@@@
    排序时，比较函数应当满足所谓的“严格弱序要求”，即：
        确切来说，
        这里 a.second == b.second 时应返回 false 而非 true
        （相等元素应返回 false）
    若不如此，属 UB ，可能导致（事实上的确导致了）RE
    @@@@@@@@@@
    */

    char pl = v[0].first, pr = v[0].second;

    int sb = 1, sbsame = 1;

    std::map<int, int> mp, mpsame;

    if (v[0].first == v[0].second) {
        mpsame[sbsame]++;
    } else {
        mp[sb]++;
    }



    for (int i = 1; i < n; i++) {
        if (v[i].first == pl && v[i].second == pr) {
            if (pl == pr) {
                mpsame[sbsame]++;
            } else {
                mp[sb]++;
            }
        } else {
            sb++;
            sbsame++;
            if (v[i].first == v[i].second) {
                mpsame[sbsame]++;
            } else {
                mp[sb]++;
            }
            pl = v[i].first;
            pr = v[i].second;
        }
    }

    if (n % 2 == 0) {
        for (auto p : mp) {
            if (p.second % 2 == 1) {
                std::cout << "NO\n";
                return;
            }
        }
        for (auto p : mpsame) {
            if (p.second % 2 == 1) {
                std::cout << "NO\n";
                return;
            }
        }
        std::cout << "YES\n";
        return;
    } else {
        for (auto p : mp) {
            if (p.second % 2 == 1) {
                std::cout << "NO\n";
                return;
            }
        }

        int cnt = 0;

        for (auto p : mpsame) {
            if (p.second % 2 == 1) {
                cnt++;
            }
        }

        if (cnt == 1) {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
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