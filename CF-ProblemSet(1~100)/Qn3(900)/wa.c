#include <stdio.h>

#define ll long long
#define MAXN 1000000005

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        ll n;
        scanf("%lld", &n);

        for (ll x = 1; x < MAXN; x++)
        {
            if (n % x == 0)
            {
                ll temp = (n / x) + 1;

                if ((temp > 2) && ((temp & (temp - 1)) == 0))
                {
                    printf("%lld\n", x);
                    break;
                }
                
            } else {
                continue;
            }
            
        }
        
    }
    
    
    return 0;
}

//WA / TLE
/*
其中
(n > 0) && ((n & (n - 1)) == 0 )
当且仅当 n 是 2 的幂次
*/
//用到等比数列求和公式
//务必注意((temp & (temp - 1)) == 0)的括号
//       ^                   ^
//该代码非常低效，无法AC!!!