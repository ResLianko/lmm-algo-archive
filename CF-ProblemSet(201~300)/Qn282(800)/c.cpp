#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
mex = max - min

设mex=0，必有mx=mn!=0，反之也成立
设mex!=0，必有mn=0，于是mx=mex，这不可能，因为依定义mex不出现
*/

void solve() {
    int n;
    std::cin >> n;

    std::set<int> s;

    while (n--) {
        int p;
        std::cin >> p;

        if (p != -1) {
            s.insert(p);
        }
    }

    if (s.size() <= 1) {
        if (s.find(0) == s.end()) {
            std::cout << "YES\n";    
        } else {
            std::cout << "NO\n";
        }
    } else {
        std::cout << "NO\n";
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