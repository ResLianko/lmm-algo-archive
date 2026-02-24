#include <stdio.h>
#include <stdlib.h>

int main()
{
   int t;
   scanf("%d", &t);

   while (t--)
   {
        int n;
        scanf("%d", &n);

        long long high = 0, low = 0;

        if (n <= 2)
        {
            getchar();
            char p;
            while ((getchar() != '\n') && (n--));
            
            printf("0\n");
            continue;
        } else {
            char s[n];
            
            getchar();

            for (int i = 0; i < n; i++)
            {
                scanf("%c", &s[i]);

                if (s[i] == '-')
                {
                    high++;
                } else if (s[i] == '_') {
                    low++;
                }
            }
            
            if ((low == 0) || (high < 2))
            {
                printf("0\n");
                continue;
            } else {
                if (high % 2 == 0)
                {
                    printf("%lld\n", (high * high * low / 4));
                    continue;
                } else {
                    printf("%lld\n", ((high * high - 1) * low / 4));
                    continue;
                }
                
            }
            


        }
        

        
   }
   
    return 0;
}

/*
核心思路和逻辑没有问题，尤其是其中【尽量逼近均值不等式取等条件】的思想是正确的

然而 WA 的原因有两个

【1】
输入过于混乱,导致乱中出现了很难察觉的差错，从而 WA
（与之前某次非常类似，都是一个case单独测试无误，多个cases测试时上述case有误
那么大概率是【未重置】问题或者【输入】问题，譬如上次的不当break，读入不完全，即剩余数据未读入）

【2】
整型溢出
必须强调的是
即使原始数据不大，中间结果也可能溢出
即使原始数据与中间结果都不大，最后产生的最终结果也可能过大
这种情况下，若原始数据用int，最终结果（为int型）用%lld是有错误的风险的
因此考虑原始数据就用 long long ，结果自然用 %lld 输出

【】
关于上面两点，都参见同目录下的ac代码
本则代码已修改，可以AC
*/
