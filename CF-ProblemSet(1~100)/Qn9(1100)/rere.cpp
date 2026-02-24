#include <bits/stdc++.h>

#define ll long long

int main()
{
    int t;
    std::cin >> t;

    while (t--)
    {
        int n;
        std::cin >> n;
        std::vector<int> a(n + 1);  // STL提供的变长数组，也称向量
        std::unordered_map<int, std::vector<int>> toBeDel;  // 建立整型到整型向量的哈希表

        // 输入数组时就建立哈希映射，从【值】映射到【保存【【数组中所有等于该值的元素】的索引】的向量】
        for (int i = 1; i <= n; i++)
        {
            std::cin >> a[i];
            toBeDel[a[i]].push_back(i);
        }
        
        int times = 0;
        std::unordered_set<int>processed;

        while (1)
        {
            bool sorted = true;
            for (int i = 1; i <= n - 1; i++)
            {
                if ((processed.find(a[i]) == processed.end()) && (a[i] > a[i + 1]))  // 借助短路与的特性
                {

                    processed.insert(a[i]);
                    times++; 
                    sorted = false;

                    int temp = a[i];

                    /*
                    for (int j = 1; j <= n; j++)
                    {
                        if (a[j] == temp)
                        {
                            a[j] = 0;
                        }
                        
                    }
                    */
                    
                    for (int j: toBeDel[temp])  // 快捷地遍历temp所映射到的索引数组（或称向量）
                    {
                        a[j] = 0;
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

/*
之前的程序，无论是原程序还是优化为【已经处理的逆序对的第一个元素就不再处理】之后的程序，都
Time limit exceeded on test 3
而本程序，通过建立整型到整型向量的哈希映射，的确提高了程序的效率，使得其通过了test 3
然而可惜的是，仍然 Time limit exceeded on test 4
这意味着，还需要进一步的算法优化
参见rerere.cpp
*/