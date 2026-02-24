#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
注意到最大边的决定性地位，并注意到有解类型只有两种，讨论即可
强调两点：
    1.数据保证了大小关系，就不必自行造 pair ，排序了，耗时且易错（应当读出并时刻意识到这个guarantee）
    2.等号不要写成赋值号。。。
*/

void solve() {
    int l1, b1, l2, b2, l3, b3;
    std::cin >> l1 >> b1 >> l2 >> b2 >> l3 >> b3;

    //std::vector<std::pair<int, int>> u = {{l1, b1}, {l2, b2}, {l3, b3}};
    //std::vector<std::pair<int, int>> v = {{l1, b1}, {l2, b2}, {l3, b3}};

    //std::sort(u.begin(), u.end(), [](std::pair<int, int>& p, std::pair<int, int>& q) {
    //    return (p.first > q.first);
    //});
    //std::sort(v.begin(), v.end(), [](std::pair<int, int>& p, std::pair<int, int>& q) {
    //    return (p.second > q.second);
    //});

    //if (u[0].first == v[0].second) {
    //    std::cout << "NO\n";
    //    return;
    //}

    if (l1 == b1) {
        std::cout << "NO\n";
        return;
    }

/*
    if (u[0].first > v[0].second) {
        if ((u[0].first == (u[1].first + u[2].first)) && (u[0].first == (u[0].second + u[1].second)) && (u[1].second == u[2].second)) {
            std::cout << "YES\n";
            return;
        }
        if ((u[0].first == u[1].first) && (u[0].first == u[2].first) && ((u[0].second + u[1].second) + u[2].second == u[0].first)) {
            std::cout << "YES\n";
            return;
        }
    } else {
        if ((v[0].first == (v[1].first + v[2].first)) && (v[0].first == (v[0].second + v[1].second)) && (v[1].second == v[2].second)) {
            std::cout << "YES\n";
            return;
        }
        if ((v[0].first == v[1].first) && (v[0].first == v[2].first) && ((v[0].second + v[1].second) + v[2].second == v[0].first)) {
            std::cout << "YES\n";
            return;
        }
    }
*/

    if (l1 > b1) {
        if ((l1 == l2 + l3) && (l1 == b1 + b2) && (b2 == b3)) {
            std::cout << "YES\n";
            return;
        }
        if ((l1 == l2) && (l1 == l3) && (l1 == b1 + b2 + b3)) {
            std::cout << "YES\n";
            return;   
        }
    } else {
        if ((b1 == b2 + b3) && (b1 == l1 + l2) && (l2 == l3)) {
            std::cout << "YES\n";
            return;
        }
        if ((b1 == b2) && (b1 == b3) && (b1 == l1 + l2 + l3)) {
            std::cout << "YES\n";
            return;   
        }
    }





    std::cout << "NO\n";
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