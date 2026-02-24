#include <bits/stdc++.h>

#define ll long long

int a[200005];

void solve() {
    int n;
    std::cin >> n;

    std::set<int> b;
    
    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        
        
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

//没做出来
/*
赛时我想的是
    对不连续重复的分立的元素，
    依重量的非严格降序(不增)，
    向左右不增地扩展，
    最后看这些扩展出的区块能否覆盖原序列

现在看来，这是很不明智的
事实上，这只是考虑【有几个峰】的问题
见re.cpp
*/