#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        ll n, k;
        ll cnt = 0;
        std::cin >> n >> k;

        if (n % 2 == 0)
        {
            if (n % (k - 1) == 0)
            {
                std::cout << (n / (k - 1)) << std::endl;
            } else {
                std::cout << ((n / (k - 1)) + 1) << std::endl;
            }
            
        } else {
            if (n == k)
            {
                std::cout << 1 << std::endl;
            } else {
                if ((n - k) % (k - 1) == 0)
                {
                    std::cout << (((n - k) / (k - 1)) + 1) << std::endl;
                } else {
                    std::cout << (((n - k) / (k - 1)) + 2) << std::endl;
                }
            }
            
        }
        
    }
    

    return 0;
}