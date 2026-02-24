#include <bits/stdc++.h>

#define ll long long

void solve() {
    std::string str1, str2, str3;
    std::getline(std::cin, str1);
    std::getline(std::cin, str2);
    std::getline(std::cin, str3);

    if (str1[1] == '<')// p<q 全化为 q>p ，符号后面用不到了，不必改动
    {
        std::reverse(str1.begin(), str1.end());
    }
    if (str2[1] == '<')
    {
        std::reverse(str2.begin(), str2.end());
    }
    if (str3[1] == '<')
    {
        std::reverse(str3.begin(), str3.end());
    }

    int leftLetter[3] = {0};//统计，左部值出现两次就是最大值，此时，一次就是中间值 / 没有出现2次的元素，说明impossible
    int rightLetter[3] = {0};//右部值出现两次就是最小值
    
    switch (str1[2])
    {
    case 'A':
        rightLetter[0]++;
        break;
    case 'B':
        rightLetter[1]++;
        break;
    default:
        rightLetter[2]++;
        break;
    }

    switch (str2[2])
    {
    case 'A':
        rightLetter[0]++;
        break;
    case 'B':
        rightLetter[1]++;
        break;
    default:
        rightLetter[2]++;
        break;
    }
    
    switch (str3[2])
    {
    case 'A':
        rightLetter[0]++;
        break;
    case 'B':
        rightLetter[1]++;
        break;
    default:
        rightLetter[2]++;
        break;
    }

    bool possible = false;
    for (int i = 0; i < 3; i++)
    {
        if (rightLetter[i] == 2)
        {
            possible = true;

            switch (i)
            {
            case 0:
                std::cout << 'A';
                break;
            case 1:
                std::cout << 'B';
                break;
            default:
                std::cout << 'C';
                break;
            }

            for (int j = 0; j < 3; j++)
            {
                if (rightLetter[j] == 1)
                {
                    switch (j)
                    {
                    case 0:
                        std::cout << 'A';
                        break;
                    case 1:
                        std::cout << 'B';
                        break;
                    default:
                        std::cout << 'C';
                        break;
                    }       
                }
                
            }
            
        }
        
    }

    if (possible == false)
    {
        std::cout << "Impossible";
        return;
    }


    
    switch (str1[0])
    {
    case 'A':
        leftLetter[0]++;
        break;
    case 'B':
        leftLetter[1]++;
        break;
    default:
        leftLetter[2]++;
        break;
    }

    switch (str2[0])
    {
    case 'A':
        leftLetter[0]++;
        break;
    case 'B':
        leftLetter[1]++;
        break;
    default:
        leftLetter[2]++;
        break;
    }
    
    switch (str3[0])
    {
    case 'A':
        leftLetter[0]++;
        break;
    case 'B':
        leftLetter[1]++;
        break;
    default:
        leftLetter[2]++;
        break;
    }
    
    for (int p = 0; p < 3; p++)
    {
        if (leftLetter[p] == 2)
        {
            switch (p)
            {
            case 0:
                std::cout << 'A';
                break;
            case 1:
                std::cout << 'B';
                break;
            default:
                std::cout << 'C';
                break;
            }       
        }
                
    }

}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}

//AC

/*
这是一道比较古老的题
题解：

让我们考虑一个图，其中字母A、B、C是顶点，如果x < y，那么就存在一条从y到x的边。
之后，我们进行拓扑排序。如果在这一操作中发现了环，就输出“Impossible”并退出。否则，输出答案。

由于约束条件较小（由俄语评论中的Connector提出），另一种方法也是可以接受的。
只需遍历所有3!种字母的排列，并检查它们是否有序。如果没有这样的排列，就输出“Impossible”。
*/