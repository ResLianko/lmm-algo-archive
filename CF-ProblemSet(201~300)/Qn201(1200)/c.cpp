#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, m, k;
    std::cin >> n >> m >> k;

    //std::vector<char> a(n + 2);
    //a[0] = a[n + 1] = 'L';
    std::string s;
    std::cin >> s;

    std::string a;
    a = "L" + s + "L";

    std::vector<int> c(n + 2);//鳄鱼数量的前缀和数组
    c[0] = 0;

    std::vector<int> idxofL;
    for (int i = 0; i <= n + 1; i++) {
        if (a[i] == 'L') {
            idxofL.push_back(i);
        }
        if (i > 0) {
            c[i] = c[i - 1];
            if (a[i] == 'C') {
                c[i]++;
            }
        }
    }

    int sz1 = idxofL.size();

    int totSwim = 0;//min

    for (int i = 0; i < sz1 - 1; i++) {
        if (idxofL[i + 1] - idxofL[i] <= m) {
            continue;
        } else {
            int ll = idxofL[i] + m;
            int rr = idxofL[i + 1] - 1;  // ll <= rr
            int cntC = c[rr] - c[ll - 1];
            if (cntC == 0) {
                totSwim += (idxofL[i + 1] - (idxofL[i] + m));//maybe
            } else {
                std::cout << "NO\n";
                return;
            }
        }
    }

    if (totSwim <= k) {
        std::cout << "YES\n";
        return;
    } else {
        std::cout << "NO\n";
        return;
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