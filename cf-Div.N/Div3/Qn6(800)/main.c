#include <stdio.h>

int main()
{
   int t;
   scanf("%d", &t);

   while (t--)
   {
        int n;
        scanf("%d", &n);

        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            int temp;
            scanf("%d", &temp);
            ans += temp;
        }
        
        ans = ans - (n - 1);
        printf("%d\n", ans);
   }
   

    return 0;
}

//AC

/*
题目要求 non-degenerate triangle 非退化三角形
欲令第三边尽可能大，只须三角形尽可能退化（但不能完全退化），由 int 的要求，故取a+b-1 （容易验证极限情况(1, 1)也未例外）
整个流程非常一致，而且顺序无关，因此完全可以考虑贪心策略
略加分析，立刻有公式Sigma a_i - (n - 1)
以上
*/
