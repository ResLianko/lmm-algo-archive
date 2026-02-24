#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

int a[25];

void solve() {
    int n;
    std::cin >> n;

    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
    }

    if (n <= 3)
    {
        std::cout << "YES\n";
    } else if (n == 4) {
        if (a[3] > a[4])
        {
            std::cout << "NO\n";
        } else {
            std::cout << "YES\n";
        }
        
    } else if (n >= 5 && n <= 8) {
        bool nondec1 = true;
        for (int i = 5; i < n; i++)
        {
            if (a[i] > a[i + 1])
            {
                nondec1 = false;
            }
            
        }
        
        if (nondec1 && (a[3] <= a[4]))
        {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
        
    } else if (n >= 9 && n <= 16) {
        bool nondec1 = true;
        for (int i = 5; i < 8; i++)
        {
            if (a[i] > a[i + 1])
            {
                nondec1 = false;
            }
            
        }

        bool nondec2 = true;
        for (int i = 9; i < n; i++)
        {
            if (a[i] > a[i + 1])
            {
                nondec1 = false;
            }
            
        }

        if ((a[3] <= a[4]) && (nondec1) && (nondec2))
        {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
        

    } else {
        bool nondec1 = true;
        for (int i = 5; i < 8; i++)
        {
            if (a[i] > a[i + 1])
            {
                nondec1 = false;
            }
            
        }

        bool nondec2 = true;
        for (int i = 9; i < 16; i++)
        {
            if (a[i] > a[i + 1])
            {
                nondec1 = false;
            }
            
        }

        bool n3 = true;
        for (int i = 17; i < n; i++)
        {
            if (a[i] > a[i + 1])
            {
                n3 = false;
            }
            
        }

        if ((a[3] <= a[4]) && (nondec1) && (nondec2) && (n3))
        {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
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

//恐怕是做复杂了，太暴力了，尽管ac
/*
题解如下（使用差分数组）
Look at the difference array b.
bi = a{i+1}−ai for each i<n.

If array is sorted, its difference array has all of its elements non-negative.

And operation is adding 1 to bi if i is a power of 2.

So look at difference array.
If there is such i that i is not a power of 2 and bi<0 then answer is «NO». 
Else answer is «YES».

Time complexity: O(n).
*/