#include <bits/stdc++.h>

#define ll long long

int a[200005];
int a1[200005];

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int l, r;

        for (int i = 1; i <= n; i++)
        {
            scanf("%d", &a[i]);
        }

        for (int i = 1; i <= n; i++)
        {
            scanf("%d", &a1[i]);
        }
        
        for (int i = 1; i <= n; i++)
        {
            if (a[i] != a1[i])
            {
                l = i;
                break;
            }
        }

        for (int i = n; i >= 1; i--)
        {
            if (a[i] != a1[i])
            {
                r = i;
                break;
            }
        }

        int l1 = l, r1 = r;

        for (int i = l - 1; i >= 1 ; i--)
        {
            if (a1[i] <= a1[i + 1])
            {
                l1--;
            } else {
                break;
            }
        }
        
        for (int i = r + 1; i <= n ; i++)
        {
            if (a1[i - 1] <= a1[i])
            {
                r1++;
            } else {
                break;
            }
        }
        
        printf("%d %d\n", l1, r1);
    }
    
    return 0;
}

//AC
//从左向右遍历，找到第一个相异元，标定
//从右向左遍历，找到第一个相异元，标定
/*
从这个中部子块左端开始向左遍历，看扩张过程中能否维护左序列不增（non-decreasing / non-descending ）（注意下标）
若能，左界左移，一旦不能，立刻break
右边同理
问题就得以解决
*/