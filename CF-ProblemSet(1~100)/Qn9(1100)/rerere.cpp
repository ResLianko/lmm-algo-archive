/*
会不会是Cpp输入输出流过慢的问题？
考虑
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
也有人写为
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
作用是解除Cpp输入输出流与C输入输出的同步，并解除cin和cout的同步绑定
显著提高输入输出速度

注意，使用这个输入输出流加速方法以后，就不允许混用Cpp和C的输入输出方式了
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
        std::unordered_map<int, std::vector<int>> toBeDel;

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

//TLE on test4
//还不够快，见ver5.cpp