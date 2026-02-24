#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//做假了

std::vector<int> getLIS(std::vector<int>& a) {
    int n = a.size();
    std::vector<int> tails, prev(n, -1), pos;

    for (int i = 0; i < n; i++) {
        auto it = std::lower_bound(tails.begin(), tails.end(), a[i]);
        int idx = it - tails.begin();

        if (it == tails.end()) {
            tails.push_back(a[i]);
            pos.push_back(i);
        } else {
            *it = a[i];
            pos[idx] = i;
        }

        if (idx > 0) {
            prev[i] = pos[idx - 1];
        }
    }

    std::vector<int> lis;
    int k = pos.back();
    while (k != -1) {
        lis.push_back(a[k]);
        k = prev[k];
    }
    std::reverse(lis.begin(), lis.end());
    return lis;
}

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << "0\n";
        return;
    }

    std::vector<int> lis = getLIS(a);
    int m = lis.size();

    int cnt = 0;
    for (int i = 1; i < m; i++) {
        if (lis[i] != (lis[i - 1] + 1)) {
            cnt++;
        }
    }

/*
    std::cout << "DEBUG*****\n";

    for (auto p : a) {
        std::cout << p << ' ';
    }
    std::cout << '\n';


    for (auto p : lis) {
        std::cout << p << ' ';
    }
    std::cout << '\n';

    std::cout << "DEBUG*****\n";
*/



    if (m == 1) {
        std::cout << n << '\n';
        return;
    }

    //debug(n)
    //debug(m)
    //debug(cnt)

    if (lis[0] != 1) {
        cnt++;
    }

    if (lis[m - 1] != n) {
        cnt++;
    }


    

    std::cout << (n - m) + cnt << '\n';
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