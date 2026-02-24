#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    std::vector<std::tuple<char, int, int>> a;
    int v = 0;

    int m = s.size();

    for (int i = 0; i < m; i++) {
        a.push_back({s[i], v, (-i)});
        if (s[i] == '(') {
            v++;
        } else {
            v--;
        }
    }

    std::sort(a.begin(), a.end(), [](std::tuple<char, int, int> f, std::tuple<char, int, int> g) {
        if (std::get<1>(f) < std::get<1>(g)) {
            return true;
        } else if (std::get<1>(f) > std::get<1>(g)) {
            return false;
        } else {
            return (std::get<2>(f) < std::get<2>(g));
        }
    });



/*
    int sz = a.size();

    int start = 0;

    for (int i = 1; i < sz; i++) {
        if (a[i].second > a[i - 1].second) {
            //std::reverse(a + start, a + i);
            std::reverse(a.begin() + start, a.begin() + i);
            start = i;
        }
        if (i == sz - 1) {
            //std::reverse(a + start, a + sz);
            std::reverse(a.begin() + start, a.begin() + sz);
        }
    }
*/



    for (int i = 0; i < m; i++) {
        std::cout << std::get<0>(a[i]);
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