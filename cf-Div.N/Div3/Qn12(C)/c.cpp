#include <bits/stdc++.h>

#define ll long long

int isPrime(int p) {
    if (p < 2)
    {
        return 0;
    }
    
    for (int i = 2; i <= sqrt(p); i++)
    {
        if (p % i == 0)
        {
            return 0;
        }
        
    }

    return 1;
    
}

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        ll x;
        int k;

        scanf("%lld%d", &x, &k);
        if ((x >= 2) && (k >= 2)) {
            printf("no\n");
        } else if (k == 1) {
            if (isPrime(x))
            {
                printf("yes\n");
            } else {
                printf("no\n");
            }
            
        } else {
            int val = 1;
            for (int i = 1; i < k; i++)
            {
                val = val * 10 + 1;
            }
            if (isPrime(val))
            {
                printf("yes\n");
            } else {
                printf("no\n");
            }
        }
        

        

    }
    
    return 0;
}

//AC
/*
关键在于依
(x >= 2) && (k >= 2)
k == 1
else
三种情形讨论，各个击破

另外，单独编写了isPrime函数
*/