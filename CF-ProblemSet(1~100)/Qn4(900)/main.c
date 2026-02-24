#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int a[n];

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    
    int solutions = 0;
    for (int i = 0; i < n; i++)
    {
        if ((a[i] % 2 == 0) && (sum % 2 == 0)) {
            solutions++;
        } else if ((a[i] % 2 != 0) && (sum % 2 != 0)) {
            solutions++;
        }
    }
    
    printf("%d", solutions);

    return 0;
}