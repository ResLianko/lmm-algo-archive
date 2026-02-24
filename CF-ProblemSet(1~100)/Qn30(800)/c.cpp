#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;

    if (n % 4 == 0) {
        std::cout << (n / 4) << "\n";
    } else {
        std::cout << (((n - 2) / 4) + 1) << "\n";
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