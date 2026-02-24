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
        int n, m;
        int temp1, temp2;//这两个数据没用，读入并丢弃（简单地声明，读入，然后不用即可）
        int x, y;

        std::cin >> n >> m >> temp1 >> temp2;
        n--;

        ll p = 4 * m;
        while (n--)
        {
            std::cin >> x >> y;
            p += 2 * (x + y);
        }
        
        std::cout << p << std::endl;
    }
    

    return 0;
}

//本题推公式即可

/*
std::cin >> n >> m >> temp1 >> temp2;
不要写成 std::cin >> n, m, temp1, temp2; ！！！这是C的后遗症
*/



//Note that there are no constraints on the sum of n over all test cases.
/*
根据经验，这类注记是提醒注意内存的使用，避免MLE
我的理解是，对于这种情形，
    尽量不要考虑用大数组去存储、模拟
    而是，应当在获取信息的过程中，或描述题意进程的过程中
    就对特定数据予以统计、处理
*/