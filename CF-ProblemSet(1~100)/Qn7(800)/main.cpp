#include <bits/stdc++.h>

#define ll long long

int main()
{
    int x;
    scanf("%d", &x);

    if (x % 5 == 0)
    {
        printf("%d\n", x / 5);
    } else {
        printf("%d\n", x / 5 + 1);
    }
    
    
    return 0;
}

