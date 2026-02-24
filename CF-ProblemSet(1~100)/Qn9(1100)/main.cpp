#include <bits/stdc++.h>

#define ll long long

int a[100005];

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        for (int i = 1; i <= n; i++)
        {
            scanf("%d", &a[i]);
        }
        
        int times = 0;
        while (1)
        {
            bool sorted = true;
            for (int i = 1; i <= n - 1; i++)
            {
                if (a[i] > a[i + 1])
                {
                    times++;
                    sorted = false;
                    int temp = a[i];
                    for (int j = 1; j <= n; j++)
                    {
                        if (a[j] == temp)
                        {
                            a[j] = 0;
                        }
                        
                    }
                    
                }
                
            }

            if (sorted == true)
            {
                break;
            }
            
            
        }

        printf("%d\n", times);
        
    }
    

    return 0;
}

//TLE
/*
这是一道相对古老的Div2-C，在看过Hint和Tutorial后，我写出了这则TLE的程序
信息如下
Hints

Hint 1
The operation only decreases numbers.

Hint 2
An array is sorted if there is no index i such that ai>ai+1

Hint 3
Suppose there is an index i such that ai>ai+1. What operations do you need to perform to make ai≤ai+1?

Tutorial

An array is sorted in non-decreasing order if and only if there is no index i such that ai>ai+1. 
This leads to a strategy: while there is at least one such index i, apply one operation with x=ai.

Why is this optimal（最优）? Since our operation can only decrease values
and we must decrease ai so that ai>ai+1 is no longer true
this leaves us no choice but to use the operation with x=ai.

......

于是，我们考虑用哈希表对局部作一点优化
见re.cpp（错误，并未优化）
*/