#include <bits/stdc++.h>

#define ll long long

ll a[200005];

void solve() {
    int n;
    std::cin >> n;
    ll houzhuiSum = 0;
    

    std::multiset<int> shengxu;//【自动升序排序】且【元素可重复】

    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        shengxu.insert(a[i]);
    }

    for (int i = 1; i <= n; i++)
    {
        ll ans = 0;//根据输出，debug，发现第二次起比样例多加，于是查明应该在此初始化为0（而不是在外面）
        ans += houzhuiSum;
        auto maxEleIter = --shengxu.end();//首次主动使用auto，这里表示一种迭代器类型
        ans += *(maxEleIter);

        auto toDel = shengxu.find(a[n - i + 1]);

        

        shengxu.erase(toDel);
        houzhuiSum += a[n - i + 1];

        std::cout << ans;
        if (i != n)
        {
            std::cout << " ";
        } else {
            std::cout << "\n";
        }
        
    }
    


    
    

    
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

/*
4 7 13 5 10 14 8 15 13 6 1000000000 1000000000 1000000000 1000000000 1000000000 1000000000 1
 42 2 7 5
*/

//houzhuiSum 以后写 suffixSum
//shengxu 以后写 ascendingOrder 、 upOrder 、 increaseOrder 之类