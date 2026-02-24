#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;
    int ans;

    if (n == 1 || n == 2) {
        ans = 0;
    } else if (n % 2 == 0) {
        ans = n / 2 - 1;
    } else {
        ans = (n - 1) / 2;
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