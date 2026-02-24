#include <bits/stdc++.h>

#define ll long long

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        ll x, y, a;
        scanf("%lld%lld%lld", &x, &y, &a);

        a += 1;
        a = a % (x + y);

        if ((x >= a) && (a != 0))
        {
            printf("NO\n");
        } else {
            printf("YES\n");
        }
        
    }
    
    
    return 0;
}

