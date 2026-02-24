#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
读错题了，可以reorder

有点可惜，因为设若不然，我们就能注意到一个有意思的引理

    Lemma. 
        若一个长度 >= 3 的字符串是不回文的，
        那么总存在一种方式，
        使得删去一个字符后，
        余下的字符串依旧不回文

    这个引理很好guess出来（尤其是知道这是一道1300的博弈论的时候）
    然而证明需要反证

    Proof.
        设若不然，则一切删除方式都将导出回文串
        删s1，易知s2==sn
        删s2，易知s1==sn
        于是s1==s2==sn := c
        删sn，易知s_{n-1} == c
        删s1，易知s3==c
        如此，就能推及整个字符串，断言s中的每个字符都是c
        从而原字符串回文
        矛盾，证毕

不过，本题有“可reorder”的条件，所以解法就和这个引理没有关系了

见代码
*/

void solve() {
    std::string s;
    std::cin >> s;

    //int n = s.size();

    std::map<char, int> mp;

    for (auto c : s) {
        mp[c]++;
    }

    int cntpr = 0, cntsg = 0;

    for (auto p : mp) {
        if (p.second % 2 == 0) {
            cntpr++;
        } else {
            cntsg++;
        }
    }

    if (cntsg <= 1) {
        std::cout << "First\n";
        return;
    }

    if (cntsg % 2 == 0) {
        std::cout << "Second\n";
    } else {
        std::cout << "First\n";
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}