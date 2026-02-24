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
        int n, x;
        std::cin >> n >> x;
        
        if (n == 1) {
            std::cout << 0 <<std::endl;
        } else if (x == 0) {
            for (int i = 1; i < n; i++)
            {
                std::cout << i << " ";
            }
            std::cout << "0 " << std::endl;
        } else if (n == x) {
            for (int i = 0; i < n; i++)
            {
                std::cout << i;
                if (i == (n - 1)) {
                    std::cout << std::endl;
                } else {
                    std::cout << " ";
                }
                
            }
        } else {
            for (int i = 0; i < x; i++)
            {
                std::cout << i << " ";
            }

            for (int i = x + 1; i < n; i++)
            {
                std::cout << i << " ";
            }
            
            std::cout << x << std::endl;
            
        }
        
        

    }

    return 0;
}

//分诸类讨论，予以构造