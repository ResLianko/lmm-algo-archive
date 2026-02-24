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

        int existedNum[105];
        memset(existedNum, 0, sizeof(existedNum));

        int cnt = 0;
        for (int i = 0; i < n; i++)
        {
            int temp;
            scanf("%d", &temp);

            bool existed = false;
            for (int j = 0; j < 105; j++)
            {
                if (existedNum[j] == temp)
                {
                    existed = true;
                }
            }

            if (existed == false)
            {
                existedNum[cnt] = temp;
                cnt++;
            }
            
        }

        printf("%d\n", cnt);
        
    }
    
    return 0;
}

//注意到，化归为去重即可
//今后可能有更简单的实现方式，这里从略

