#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);
        int a[n + 1];
        for (int i = 1; i <= n; i++)
        {
            scanf("%d", &a[i]);
        }

        if (n == 1)
        {
            printf("0\n");
        } else {
            int posi = 0;
            for (int i = 2; i <= n; i++)
            {
                if (a[i] == a[1])
                {
                    posi++;
                } else {
                    break;
                }
            }

            int nega = 0;
            for (int i = n - 1; i >= 1; i--)
            {
                if (a[i] == a[n])
                {
                    nega++;
                } else {
                    break;
                }
            }

            if (a[1] != a[n])
            {
                if (posi >= nega)
                {
                    printf("%d\n", (n - (posi + 1)));
                } else {
                    printf("%d\n", (n - (nega + 1)));
                }
            } else if ((a[1] == a[n]) && (posi == n - 1)) {
                printf("0\n");
            } else {
                printf("%d\n", n - posi - nega - 2);
            }
        }
    }
    
    return 0;
}

//AC!