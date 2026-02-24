#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false); std::cin.tie(nullptr);

    int T;
    std::cin >> T;

    while (T--)
    {
        int n;
        std::cin >> n;
        std::vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            std::cin >> a[i];
        }

        std::sort(a.begin(), a.end());
        std::cout << a[n - 1] - a[0] << std::endl;
        
    }
    

    return 0;
}

/*
由欧几里得算法知道：
gcd(x,y)=gcd(x,y−x)
因此 gcd(x,y) <= |x-y|
不妨设 x < y ，就有 gcd(x,y) <= y-x
下证 gcd(x,y) 一定能取到 y-x

（注意，对于确定的两个ai/aj值，【+d变换】前后，它们的差值不变）
这表明，变换后的一对值的gcd <= y'-x' == y-x
要令 gcd(x',y') == y-x
即 gcd(x+d,y+d) == y-x
由欧几里得算法的核心理论，
gcd(x+d,y+d) = gcd(x+d,(y+d)-(x+d)) = gcd(x+d,y-x)

所以只需 gcd(x+d,y-x) == y-x
    只需 x+d 是 y-x 的倍数
    即
         x+d == k(y-x)
由于 y-x 是 >=1 的自然数，k是正整数，d是独立的非负数
显而易见，我们总能确定一个k，再调整d，使得这个式子成立【1】

至此，我们证明了对确定的x,y（x<y）,最大结果就是 y-x
取y = a(max),x = a(min)
就得到最终答案(y-x)max = a(max)-a(min)
以上
*/
/*
    x+d == k(y-x)
确切而言，任取k >= x，有k(y-x) >= x
于是，取 d = (k(y-x) - x) ( >= 0 )
证毕
*/