#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n, a, b;
    std::cin >> n >> a >> b;
    int p = std::abs(a - b) - 1;
    if (p % 2 == 0)
    {
        std::cout << "no\n";
    } else {
        std::cout << "yes\n";
    }
    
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