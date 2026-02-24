#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int n;
    std::cin >> n;

    std::string flag;
    std::string cur;
    int cnt = 1;

    std::cin >> flag;
    for (int i = 2; i <= n; i++)
    {
        std::cin >> cur;
        if (cur != flag) {
            cnt++;
            flag = cur;

        }
    }

    std::cout << cnt << '\n';
    
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    solve();
    
    
    return 0;
}


