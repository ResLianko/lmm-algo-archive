#include <bits/stdc++.h>

#define ll long long

char a[105];

int main()
{
    int t;
    scanf("%d", &t);
    getchar();

    while (t--)
    {
        memset(a, 0, sizeof(a));
        scanf("%s", a);
        int lenOfa = strlen(a);

        ll cnt_posi = 0;
        ll zero_follow = 0;
        int flag_found = 0;

        for (int i = lenOfa - 1; i >= 0 ; i--)
        {
            if (a[i] != '0')
            {
                cnt_posi++;
                flag_found = 1;
            } else if ((a[i] == '0') && (flag_found == 0)) {
                zero_follow++;
            }
        }
        

            
        printf("%lld\n", cnt_posi - 1 + zero_follow);
    }

    return 0;
}

//AC
/*
要能根据样例猜测规律，并严格分析出cost最小值即为1
欲如此，需删除除去最后一个非零值以外的所有非零值，并删除所有后随零

另外，本题测试数据范围可达10^100，即使 long long 也会溢出，故考虑用字符数组模拟大整数
10^100无非101位，故一个长105的数组绰绰有余
*/