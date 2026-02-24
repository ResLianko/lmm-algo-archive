#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int found = 0;
        int n;
        scanf("%d", &n);
        int temp;

        int cnt0 = 0, cnt1 = 0, cnt2 = 0, cnt3 = 0, cnt5 = 0;
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &temp);
            
            switch (temp)
            {
            case 0:
                cnt0++;
                break;
            case 1:
                cnt1++;
                break;
            case 2:
                cnt2++;
                break;
            case 3:
                cnt3++;
                break;
            case 5:
                cnt5++;
                break;
            }

            if ((cnt0 >= 3) && (cnt1 >= 1) && (cnt2 >= 2) && (cnt3 >= 1) && (cnt5 >= 1) && (found == 0))
            {
                found = 1;
                printf("%d\n", i + 1);
            }
            
        }

        if (found == 0)
        {
            printf("0\n");
        }
        
    }
    

    return 0;
}

//经多次WA终于AC
/*
            if ((cnt0 >= 3) && (cnt1 >= 1) && (cnt2 >= 2) && (cnt3 >= 1) && (cnt5 >= 1) && (found == 0))
            {
                found = 1;
                printf("%d\n", i + 1);
            }
这里，我原本写的是
            if ((cnt0 >= 3) && (cnt1 >= 1) && (cnt2 >= 2) && (cnt3 >= 1) && (cnt5 >= 1))
            {
                found = 1;
                printf("%d\n", i + 1);
                break;
            }
关键在于这里的【不当break】
这里break会导致对数据的读取【中断】，也就是说：
即使我们已经找到了一个case中的符合条件的位点，也不能break，而【应该继续把这个case的数据读完】（“吃掉”该case剩下的数据）
否则这个case【残留】的数据会被视为下一个case的开头，影响下一个case的读取

删去break后，应补充bool式条件（这里用的int），避免额外的输出

在对源程序的多次调试中，我发现令t=1，单个case可以正常处理，而多个则从第二个case开始输出0
这表明核心判断逻辑没有问题，而问题大概率是一些内容未每次循环初始化，然而并非如此
直至再后来才注意到不当break问题

这个问题值得关注
以上
*/

