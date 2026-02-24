/*
题解指出：
It is clear that the score of an array b of length n can be expressed as
n∗b1+(n−1)∗b2+(n−2)∗b3⋯+1∗bn
......
*/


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

            for (ll j = 0; j < m; j++)
            {
                sigsigofai[i] += ((m - j) * a[j]);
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

//AC
/*
关于本题的TLE是如何被解决的

对于n元序列
    a1, a2, ..., an
我们定义
    Si = \Sigma_{j = 1}^{i}a_j = a1 + a2 + ... + ai
为 1~i 的前缀和

下面求所有前缀和之和，即
sigsig = (a1)+(a1+a2)+(a1+a2+a3)+...+(a1+a2+...+an)
之前，我们采取了最自然的算法
    for (ll i = 0; i < n; i++)  // 对每一个元素 p
    {
        ll sum = 0;
        for (int j = 0; j <= i; j++)  //注意是<=而非<，因为要从第一个元素累加到 p 本身
        {
            sum += a[j];
        }
                
        sigsig += sum;
    }
然而，就是这个双重循环导致了TLE
若利用数学推导来节省循环层数
sigsig = (a1)+(a1+a2)+(a1+a2+a3)+...+(a1+a2+...+an)
       = n∗a1+(n−1)∗a2+(n−2)∗a3⋯+1∗an
就只需一层循环，从而避免TLE
    for (ll i = 0; i < n; i++)
    {
        sigsig += ((n - j) * a[i]);
    }
以上
*/