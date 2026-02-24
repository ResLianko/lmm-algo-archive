//首先注明一点
/*
10^9 ================ 1000000000
(int)max == 2^31-1 == 2147483647
所以对于int，10^9甚至2*10^9都是不会溢出的
*/

#include <bits/stdc++.h>

#define ll long long

int a[100005];

void solve() {
    int n;
    std::cin >> n;
    int j;//j的作用域需要够大

    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
    }

    std::sort(a + 1, a + n + 1);

    for (int i = 1; i <= n - 3; i++)
    {
        if ((a[i + 3] == a[i + 2]) && (a[i + 2] == a[i + 1]) && (a[i + 1] == a[i]))
        {
            std::cout << "yes\n";
            return;
        }
    }

    //下面这个for循环用于查找（>=）2111...1112型
    for (int i = 1; i <= n - 1; i++)
    {
        if (a[i] == a[i + 1])//第一个有重位点（>=2）
        {
            bool found = false;//初始化为未找到21...12连续子列

            for (j = i + 1; (j <= n - 1) && (a[j] - a[j - 1] <= 1); j++)
            //【j = i + 1不能写成j = i + 2】？【事实上是可以的】
            {
                if ((a[j] == a[j + 1]) && (a[j] != a[i]))//出现第二个有重位点，且与第一个不同
                {
                    found = true;
                    break;
                }
                
            }
            
            if (found == true)
            {
                std::cout << "yes\n";
                return;
            }
            
            i = j - 1;//更新i，【i = j - 1不能写成i = j】
        }
        
    }

    /*
        【关于以上的两个“不能”】
         第一个是“能”的
             因为若从j = i + 1开始，(a[j] - a[j - 1] <= 1)已经被保证了，搜索这一处没有意义
         第二个确实不能
             要么，(a[j] - a[j - 1] <= 1)不满足，换句话说就是断掉了
             要么，虽然没断掉，但到最后也没出现第二个（新）有重位点
             这里，具体的边界条件暂不深入考虑
             以上
    */
    
    std::cout << "no\n";//default
    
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

