/*事实上并未优化，见注释*/

/*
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
        std::unordered_set<int>processed;

        while (1)
        {
            bool sorted = true;
            for (int i = 1; i <= n - 1; i++)
            {
                if (a[i] > a[i + 1])
                {
                    if (processed.find(a[i]) == processed.end())  // 这里两个if应该反过来写，应当能提高一点效率，见rere
                    {
                        processed.insert(a[i]);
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
*/

//很遗憾，经过哈希表优化，仍然TLE
/*
我们指出，这个程序并没经过优化
而如果将两个if反过来写，应当能提高一点效率，这相当于记录已处理的逆序对（的第一个元素，因为逆序对包括第一、第二个元素）
从而，已经处理的逆序对的第一个元素就不再处理了
这由哈希表实现，其速度是相当快的，平均O(1)
然而，即使采取“将两个if反过来写”的方案，仍然TLE

这很可能是因为
                for (int j = 1; j <= n; j++)
                {
                    if (a[j] == temp)
                    {
                        a[j] = 0;
                    }
                
                }
这里“置为0”的操作要遍历数组，如果能直接由a[j]找到值等于a[j]的那些元素并置为0，程序的效率将大大提高
这借由整型到整型向量的哈希表实现，见rere.cpp
*/