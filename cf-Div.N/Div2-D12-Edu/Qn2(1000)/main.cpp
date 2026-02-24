#include <bits/stdc++.h>

#define ll long long

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        ll a[n];
        ll b[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%lld", &a[i]);
        }
        for (int i = 0; i < n; i++)
        {
            scanf("%lld", &b[i]);
        }

        int flag = -1;
        int cnt = 0;
        ll dlt[n];

        for (int i = 0; i < n; i++)
        {
            if (a[i] < b[i])
            {
                flag = i;
                cnt++;
            }
            
            dlt[i] = a[i] - b[i];
        }

        if (cnt >= 2)
        {
            printf("no\n");
        } else if (cnt == 0) {
            printf("yes\n");
        } else {
            ll delta = b[flag] - a[flag];
            int ok = 1;

            for (int i = 0; i < n; i++)
            {
                if ((dlt[i] < delta) && (i != flag))
                {
                    ok = 0;
                }
                
            }

            if (ok)
            {
                printf("yes\n");
            } else {
                printf("no\n");
            }
            
            
        }
        
        
    }
    
    
    return 0;
}

//AC
//这道题我看了Hint才想到解法
/*
Hint:
The order of the moves is pretty much irrelevant. 
What happens if we try to make two different materials?
*/
/*
容易知道，若 try to make two different materials ，其结果是这两个材料数量不变，其余材料均减少一个
由此可见，对一个以上（>1）的材料种类实施合成操作是毫无意义，有弊无利的，只有负贡献（相较于不操作或对一类作操作）
那么我们只能考虑不操作或对一类作（一次或以上）操作
于是思路就很清晰了，有两类及以上不够直接no，全足够直接yes
有且仅有一类不够，考虑其余各类型材料的过剩部分是否均足以提供足够的量来参与合成上述不够的类所缺乏的量
问题就得以解决
*/