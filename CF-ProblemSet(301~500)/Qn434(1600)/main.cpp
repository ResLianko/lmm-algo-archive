#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
Const.
    由 ez ver 的判别法，我们有
        pre_{i - 1} < suf_{i}, for all i.
    
    Let s1<⋯<sk=n denote the indices satisfying pi=sufi, 
    that is, 
    the suffix maxes of p. （即后缀最大被更新的那些点位）
    
    Then let's partition p into blocks ending at each si. 
    Now, 
    consider a block 
    consisting of p[l,r] for l=s[i−1]+1 and r=s[i]. 
    
    We have that sufl=sufr=pr by construction, 
    which means that all values in p[l,r−1] are less than pr. 
    
    So we can connect all of these values to pr.



    Now, each block is connected, 
    so it suffices to connect the blocks to each other. 
    We have that prel−1<sufl=pr, 
    so we can connect pr to prel−1. 
    By induction, 
    we see that all blocks are now connected, 
    since each block is connected to some previous block.

    容易看出这是无环图
    下面实现
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> p(n + 1), pre(n + 1, n), suf(n + 2, 0);
    for (ll i = 1; i <= n; i++) {
        std::cin >> p[i];
        pre[i] = std::min(pre[i - 1], p[i]);
    }

    std::vector<ll> idx;

    ll cmx = 0;
    for (ll i = n; i >= 1; i--) {
        //suf[i] = std::max(suf[i + 1], p[i]);
        if (p[i] > cmx) {
            cmx = p[i];
            idx.push_back(i);
            suf[i] = cmx;
        } else {
            suf[i] = suf[i + 1];
        }
    }
    std::reverse(idx.begin(), idx.end());

    for (ll i = 1; i <= n - 1; i++) {
        if (pre[i] > suf[i + 1]) {
            std::cout << "No\n";
            return;
        }
    }

    std::cout << "Yes\n";

    ll m = idx.size();

    for (ll i = 0; i < m; i++) {
        ll ptr = idx[i];
        //while ((ptr - 1 > 0) && (ptr - 1 > idx[i - 1]))
        if (i == 0) {
            while (ptr - 1 > 0) {
                ptr--;
                std::cout << p[idx[i]] << ' ' << p[ptr] << '\n';
            }
        } else {
            while (ptr - 1 > idx[i - 1]) {
                ptr--;
                std::cout << p[idx[i]] << ' ' << p[ptr] << '\n';
            }

            std::cout << p[idx[i]] << ' ' << pre[idx[i - 1]] << '\n';

        }

        // std::cout << p[idx[i]] << ' ' << idx[i - 1]
    }


}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}