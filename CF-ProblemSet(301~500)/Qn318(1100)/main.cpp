#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    int l = 1, r = n;

    //std::vector<char> ans;

    char state1;

    while (r - l + 1 >= 4) {
        if (std::max(a[l], a[r]) > std::min(a[l + 1], a[r - 1])) {
            //ans.push_back(std::min(a[l], a[r]));
            //ans.push_back(std::max(a[l], a[r]));
            if (a[l] < a[r]) {
            //    ans.push_back('L');
            //    ans.push_back('R');
                std::cout << "LR";
            } else {
                std::cout << "RL";
            }
            //ans.push_back(std::min(a[l + 1], a[r - 1]));
            //ans.push_back(std::max(a[l + 1], a[r - 1]));
            if (a[l + 1] < a[r - 1]) {
                std::cout << "LR";
            } else {
                std::cout << "RL";
            }
            state1 = 'U';
        } else {
            //ans.push_back(std::max(a[l], a[r]));
            //ans.push_back(std::min(a[l], a[r]));
            if (a[l] < a[r]) {
                std::cout << "RL";
            } else {
                std::cout << "LR";
            }
            //ans.push_back(std::max(a[l + 1], a[r - 1]));
            //ans.push_back(std::min(a[l + 1], a[r - 1]));
            if (a[l + 1] < a[r - 1]) {
                std::cout << "RL";
            } else {
                std::cout << "LR";
            }
            state1 = 'D';
        }

        l += 2;
        r -= 2;
    }

    int len = r - l + 1;

    if (len == 0) {
        std::cout << '\n';
        return;
    } else if (len == 1) {
        std::cout << "L\n";
        return;
    } else if (len == 2) {
        std::cout << "LL\n";
        return;
    } else {
        if (state1 == 'U') {
            if (a[l] < a[r]) {
                std::cout << "RLL\n";
                return;
            } else {
                std::cout << "LRL\n";
                return;
            }
        } else {
            if (a[l] < a[r]) {
                std::cout << "LRL\n";
                return;
            } else {
                std::cout << "RLL\n";
                return;
            }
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