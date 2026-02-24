#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;

    int pre;
    std::cin >> pre;

    if (n == 1)
    {
        if (pre == 0) {
            std::cout << 1 << "\n";
            return;
        } else {
            std::cout << 0 << "\n";
            return;
        }
    }

    n--;

    int temp;
    int cnt = 0;
    int ans = 0;

    if (pre == 0) {
        cnt = 1;
        ans = 1;
    }
    
    while (n--)
    {
        std::cin >> temp;
        if ((temp == 0) && (temp == pre)) {
            cnt++;
            ans = std::max(ans, cnt);
            pre = temp;
        } else if ((temp == 0) && (temp != pre)) {
            cnt = 1;
            ans = std::max(ans, cnt);
            pre = temp;
        } else {
            cnt = 0;
            ans = std::max(ans, cnt);
            pre = temp;
        }
        
    }

    std::cout << ans << "\n";
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }
    
    return 0;
}