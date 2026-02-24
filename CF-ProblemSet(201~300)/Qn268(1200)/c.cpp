#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s, s1, s2;
    std::cin >> s >> s1 >> s2;

    int sz = s.size(), sz1 = s1.size(), sz2 = s2.size();

    std::string rs, rs1, rs2;
    rs = s;
    rs1 = s1;
    rs2 = s2;
    std::reverse(rs.begin(), rs.end());
    std::reverse(rs1.begin(), rs1.end());
    std::reverse(rs2.begin(), rs2.end());

    bool fwd = true, bwd = true;

    auto pos1 = s.find(s1);
    auto pos2 = rs.find(rs2);

    if (pos1 == std::string::npos) {
        fwd = false;
    } else if (pos2 == std::string::npos) {
        fwd = false;
    } else if ((pos1 - 1 + sz1) >= (sz - 1 - (pos2 - 1 + sz2))) {
        fwd = false;
    }

    auto pos3 = rs.find(s1);
    auto pos4 = s.find(rs2);

    if (pos3 == std::string::npos) {
        bwd = false;
    } else if (pos4 == std::string::npos) {
        bwd = false;
    } else if ((pos3 - 1 + sz1) >= (sz - 1 - (pos4 - 1 + sz2))) {
        bwd = false;
    }

    if (fwd && bwd) {
        std::cout << "both\n";
    } else if (fwd) {
        std::cout << "forward\n";
    } else if (bwd) {
        std::cout << "backward\n";
    } else {
        std::cout << "fantasy\n";
    }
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