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

        std::cin.get();//务必牢记，std::cin.get()，读取并丢弃一个字符

        std::string str;
        std::getline(std::cin, str);//务必牢记，独立函数 std::getline() 而不是 std::cin 的成员方法
                                    //这里 std::cin 作其第一参数

        int a = 0;
        for (int i = 0; i < n; i++)
        {
            if (str[i] == '1')
            {
                a++;
            }
            
        }
        
        std::cout << (n * (a + 1) - (2 * a)) << std::endl;  // 推公式

    }
    

    return 0;
}