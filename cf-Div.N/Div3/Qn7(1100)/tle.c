#include <stdio.h>

#define ll long long

int main()
{
    int t;
    scanf("%d", &t);
 
    while (t--)
    {
        ll y, x;
        int flag = 0;
        scanf("%lld", &x);

        for (y = x - 1; y > 0; y--)
        {
            ll xorA = x ^ y;

            if ((x + y > xorA) && (y + xorA > x) && (xorA + x > y))
            {
                flag = 1;
                printf("%lld\n", y);
                break;
            }
            
        }

        if (flag == 0)
        {
            printf("-1\n");
        }
        
        
    }

    return 0;
}


//TLE

//超时了，关键在于要利用异或（'⊕' / '^'）的性质化简算法

/*
在tle之前，这段代码是CE的，即编译错
原因是最初我使用 xor 作为变量名，而这是关键字
*/

//此外，xorA + x > y是冗余的，因为根据题设，x > y 已经保证了这一点（否则必须加上，因为这三条不能知二推一）