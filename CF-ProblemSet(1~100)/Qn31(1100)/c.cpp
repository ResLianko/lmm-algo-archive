// adjacent 相邻的，邻近的，毗连的

#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;

    if (n == 1) {
        std::cout << 1 << "\n" << 1 << "\n";
    } else if (n == 2) {
        std::cout << 1 << "\n" << 1 << "\n";
    } else if (n == 3) {
        std::cout << 2 << "\n" << "1 3" << "\n";
    } else if (n == 4) {
        std::cout << 4 << "\n" << "3 1 4 2" << "\n";
    } else {
        if (n % 2 == 0) {
            std::cout << n << "\n";
            for (int i = 1; i <= n - 1; i += 2)
            {
                std::cout << i << " ";
            }
            for (int i = 2; i <= n; i += 2)
            {
                std::cout << i << " ";
            }
            
        } else {
            std::cout << n << "\n";
            for (int i = 1; i <= n; i += 2)
            {
                std::cout << i << " ";
            }
            for (int i = 2; i <= n - 1; i += 2)
            {
                std::cout << i << " ";
            }
        }
        
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    
    return 0;
}