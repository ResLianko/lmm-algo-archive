#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    for (int i = n + 1; i < 9020; i++)
    {
        int t = i;
        int a[4];

        for (int j = 3; j >= 0; j--)
        {
            a[j] = t % 10;
            t /= 10;
        }

        std::sort(a, a + 4);
        bool can = true;
        for (int p = 0; p < 3; p++)
        {
            if (a[p] == a[p + 1])
            {
                can = false;
            }
            
        }

        if (can)
        {
            std::cout << i << std::endl;
            break;
        }
        
        
        
    }
    

    return 0;
}

//i < 9000 WA
//改为i < 9020 AC
/*
看清楚，是输入最多9000，不是答案最多9000
注意到答案最多9012，不妨遍历到9020
*/