#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;

    double ans = 0.0;

    int t = n;

    while (t--)
    {
        int temp;
        std::cin >> temp;
        ans += temp;
    }

    ans = 1.0 * ans / n;

    std::cout << std::fixed << std::setprecision(8);
    std::cout << ans << "\n";
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}