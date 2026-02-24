#include <bits/stdc++.h>

#define ll long long

int a[505][505];

const int INF = 1e9;
/*
注意，为了在遍历过程维护最值而采用这种大常数作“假无穷”很多时候是不安全的
题解采用这个手法，我个人猜测有两点原因
一是所涉数值相当小，（远远）不可能超过INF，把INF当正无穷问题不大
而是未必能迅速找到一个非零的初值
*/

void solve() {
    int n, m;
    int sum = 0;
    int minToCover = INF;//又是作用域问题，声明在这里
    std::cin >> n >> m;

    std::string s;
    //二维整型矩阵的读入（这里以字符串为媒介）
    for (int i = 0; i < n; i++)
    {
        std::cin >> s;
        for (int j = 0; j < m; j++)
        {
            a[i][j] = s[j] - '0';//（char to int）
            sum += a[i][j];
        }
    }

        if (sum == 0) {
            std::cout << "0\n";
            return;
        }
        
        //遍历矩阵中所有 2 * 2 子矩阵
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = 0; j < m - 1; j++)
            {
                int cnt = a[i][j] + a[i + 1][j] + a[i][j + 1] + a[i + 1][j + 1];

                if (cnt == 0)
                {
                    continue;
                }

                int toCover;
                switch (cnt)
                {
                case 1:
                    toCover = 1;
                    break;
                case 2:
                    toCover = 1;
                    break;
                case 3:
                    toCover = 2;
                    break;
                case 4:
                    toCover = 3;
                    break;
                }

                /*
                题解中的 max(1, cnt - 1) 事实上完成的也是这个映射
                1 1
                2 1
                3 2
                4 3
                */

                minToCover = std::min(minToCover, toCover);
                //始终取最小的非零toCover
                if (minToCover == 1)//提升一点效率
                {
                    break;
                }
                

                
            }
            
        }
        


    

    
    std::cout << (sum - minToCover + 1) << std::endl;
    // +1 是因为第一次操作也算一次（当然，sum == 0 特判）
    
    
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }
    
    return 0;
}