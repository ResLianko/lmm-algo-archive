#include <bits/stdc++.h>

#define ll long long

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        ll n, m;
        scanf("%lld%lld", &n, &m);

        ll sigsigofai[n];
        memset(sigsigofai, 0, sizeof(sigsigofai));
        
        ll sum_each_arr[n];

        for (ll i = 0; i < n; i++)
        {
            int a[m];

            for (ll j = 0; j < m; j++)
            {
                scanf("%d", &a[j]);
            }

/* ver1

            for (ll j = 0; j < m; j++)
            {
                ll sum = 0;
                for (int k = 0; k <= j; k++)  //注意是<=而非<
                {
                    sum += a[k];
                }
                
                sigsigofai[i] += sum;

            }

*/


// ver2

            ll sum[m];  // 出现莫名其妙的大数，可考虑溢出或未初始化
            memset(sum, 0, sizeof(sum));

            for (ll j = 0; j < m; j++)
            {
                for (ll y = 0; y <= j; y++)
                {
                    sum[j] += a[y];
                }
            }
            
            for (ll x = 0; x < m; x++)
            {
                sigsigofai[i] += sum[x];
            }



            ll s = 0;
            for (ll q = 0; q < m; q++)
            {
                s += a[q];
            }
            sum_each_arr[i] = s;
            
        }

        std::sort(sum_each_arr, sum_each_arr + n);
        std::reverse(sum_each_arr, sum_each_arr + n);

        ll ans = 0;
        for (ll f = 0; f < n; f++)
        {
            ans += sigsigofai[f];
            ans += m * (n - (f + 1)) * (sum_each_arr[f]);
        }
        
        printf("%lld\n", ans);
        
    }
  
    return 0;
}

/*
原程序对样例AC，但对更极端的测试用例是WA的
若进一步合理使用ll（得到这里的代码），将不再WA，但会TLE

具体参见re.cpp



这里需要指出，我们曾多次使用

    int a[n];

这类表达

这符合C标准，但在Cpp中是不允许的
特此说明



至于Cpp中的变长数组，或称向量，我们将在不久的未来进行正式引入
*/



//本题涉及到所谓 【【前缀和】的和】问题，各种条件、下标、边界、取等问题务必头脑清晰地处理