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

        int m[n + 1][n + 1];
        for (int i = 1; i < n + 1; i++)
        {
            for (int j = 1; j < n + 1; j++)
            {
                scanf("%d", &m[i][j]);
            }
        }

        int ans[2 * n];
        
        int flag = 1;
        for (int j = 1; j <= n; j++)
        {
            ans[flag] = m[1][j];
            flag++;
        }
        for (int i = 2; i <= n; i++)
        {
            ans[flag] = m[i][n];
            flag++;
        }
        
        for (int i = 1; i <= 2 * n; i++)
        {
            int found = 0;
            for (int j = 1; j < 2 * n; j++)
            {
                if (i == ans[j])
                {
                    found = 1;
                }
                
            }
            if (found == 0)
            {
                ans[0] = i;
            }
            
        }
        
        for (int i = 0; i < 2 * n; i++)
        {
            printf("%d", ans[i]);

            if (i != 2 * n - 1)
            {
                printf(" ");
            } else {
                printf("\n");
            }
            
        }
        
    }
    return 0;
}

//AC
/*
构造矩阵，用二维数组刻画，找规律即可
注意第一个值似乎与这个方阵完全无关，确乎无法由方阵推知，只好遍历目标数组，没取到过的、剩下的就是第一个值
另外，Cpp有bool类型，值为true/false，今后还是推荐用bool
bool是Cpp的内置类型，无需引入任何头文件（C中需要<stdbool.h>）
*/