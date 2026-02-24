#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
题意：
给定一个分为 n 个部分的环带，且有：
Part i (1≤i≤n) is adjacent only to 
Part ((i-2)%n) and Part ((i%n)+1)
也即：
一个长度为n的由0,1构成的环形数组，
每单位时间，当前1的位置会向相邻的两个位置扩散，让它们都变成1
目前可做的操作是把一个0变成1，这个位置的1之后不会扩散
问操作一次后，T时刻的最多的0的数量
保证数组中至少有一个1

Sol.
可以发现，在最长空白带的任一端点人工制造可控燃烧，是最好的隔离方案
这是一个朴素的 greedy

严格证明如下
Pf.
如果有一段0长度是x，
那么如果这段不操作，T时刻的长度为max(0,x−2T) ，
否则，一定对其最边缘的位置进行操作，结果为max(0,x−T−1) 

因此操作带来的好处是多了max(0,x−T−1)−max(0,x−2T) 个 0 
这个式子关于x单调不减，所以取最长的一段0操作就行

至于为什么单调不减：

我们假设 x 初值很小，此时二者都为0
随着x的增长，被减数先脱离0，总值由0变正，单调递增
直到减数也脱离0，自此，总值不再变化

综上，单调不减，证毕

下面实现：
*/

void solve() {
    ll n, t0;
    std::cin >> n >> t0;
    
    std::string s;
    std::cin >> s;
    
    std::vector<ll> white;
    
    ll curWhite = 0;
    for (ll i = 0; i < n; i++) {
        if (s[i] == '0') {
            curWhite++;
            if (i == n - 1) {
                if (curWhite != 0) {
                    white.push_back(curWhite);
                }
            }
        } else {
            if (curWhite != 0) {
                white.push_back(curWhite);
            }
            curWhite = 0;
        }
    }
    
    if (s[0] == '0' && s[n - 1] == '0') {
        ll lst = white.size();
        white[0] += white[lst - 1];
        white.pop_back();
        //std::vector::pop_back() 调用析构函数，在 O(1) 时间内销毁末元素，但【不】返回它，同时，其长度减一
    }
    
    std::sort(white.begin(), white.end());
    
    ll ans = 0;
    for (ll i = n - 1; i >= 0; i--) {
        if (i == n - 1) {
            ans += std::max(white[i] - t0 - 1, 0LL);
        } else {
            ans += std::max(white[i] - 2 * t0, 0LL);
        }
    }
    
    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}