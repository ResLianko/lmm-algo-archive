/*
unordered_map 和 map
前者平均O(1)，大量哈希冲突可能导致其退化到O(n)；后者O(log n)
通常前者更快，极端情形下后者更快
unordered_set 和 map 也是如此
所以我们考虑都改用后者看看
*/

#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        int n;
        std::cin >> n;
        std::vector<int> a(n + 1);
        std::map<int, std::vector<int>> toBeDel;

        for (int i = 1; i <= n; i++)
        {
            std::cin >> a[i];
            toBeDel[a[i]].push_back(i);
        }
        
        int times = 0;
        std::set<int>processed;

        while (1)
        {
            bool sorted = true;
            for (int i = 1; i <= n - 1; i++)
            {
                if ((processed.find(a[i]) == processed.end()) && (a[i] > a[i + 1]))
                {

                    processed.insert(a[i]);
                    times++; 
                    sorted = false;

                    int temp = a[i];

                    for (int j: toBeDel[temp])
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

        std::cout << times << std::endl;
        
    }
    

    return 0;
}

//tle 4
//见ver6.cpp