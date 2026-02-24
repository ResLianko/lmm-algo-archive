#include <stdio.h>
#include <stdlib.h>

#define ll long long

int main()
{
    int t;
    scanf("%d", &t);
    getchar(); // 消耗掉换行符

    while (t--)
    {
        int n;
        scanf("%d", &n);
        getchar(); // 消耗掉换行符

        if (n <= 2)
        {
            char p;
            while ((getchar() != '\n') && (n--));
            printf("0\n");
            continue;
        } 
        
        char s[n + 1]; // 增加一个字符用于存储 '\0' 终止符
        fgets(s, n + 1, stdin); // 读取整个字符串

        ll high = 0, low = 0;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '-')
            {
                high++;
            } 
            else if (s[i] == '_') 
            {
                low++;
            }
        }

        if ((low == 0) || (high < 2))
        {
            printf("0\n");
            continue;
        } 
        else 
        {
            if (high % 2 == 0)
            {
                printf("%lld\n", (high * high * low / 4));
            } 
            else 
            {
                printf("%lld\n", ((high * high - 1) * low / 4));
            }
        }
    }

    return 0;
}