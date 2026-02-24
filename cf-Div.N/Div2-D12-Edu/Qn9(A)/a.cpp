#include <bits/stdc++.h>

#define ll long long

int a[10];

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        std::string str;
        std::cin >> str;

        for (int i = 0; i < 10; i++)
        {
            a[i] = str[i] - '0';//一位整型连续排列组成的字符串转化为各个整数的方法
        }
        
        std::sort(a, a + 10);

        for (int i = 9; i >= 0; i--)//贪心
        {
            for (int j = 0; j < 10; j++)
            {
                if (a[j] >= i)
                {
                    std::cout << a[j];
                    a[j] = -1;
                    break;
                }
                
            }
            
        }
        
        std::cout << std::endl;
    }
    
    

    return 0;
}

//AC