//题意
/*
给你一个长度为 n 的排列，
你需要从中选出一个最长的子序列（注意是子序列不是子串），
满足该子序列中两端的值大于中间的所有值

输出子序列的最大长度
*/

//标程

/*
#include <bits/stdc++.h>
using namespace std;
int n, ans;
int l, r, T;
int a[2000005], f[2000005];
int main()
{
    freopen("data.in", "r", stdin);
    freopen("data.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> T;
    while (T--)
    {
        cin >> n; ans = 1;
        for (int i = 1; i <= n; i++)
            cin >> a[i], f[a[i]] = i;
        l = r = f[n];
        for (int i = n - 1; i >= 1; i--)
        {
            l = min(f[i], l);
            r = max(f[i], r);
            ans = max(ans, (r - l + 1) - (n - i - 1));
        }
        cout << ans << '\n';
    }
    return 0;
}
*/

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << "===" << x << "\n"

using ll = long long;

int n, ans, l, r, T, a[2000005], f[2000005];

void solve() {
    std::cin >> n;
    ans = 1;

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i], f[a[i]] = i;
        /*
        1.这里的逗号也可换为分号，不妨
        2. f 记录每个数出现的位置
            因为题目指明是 n 元排列，所以 f 是双射
            这里事实上就是把值映射回（一基）序号，方便访问
        */
    }

    l = r = f[n];//将 l / r 都置为最大元的位置

    //从大元向小元遍历
    for (int i = n - 1; i >= 1; i--) {
        l = std::min(f[i], l);//维护 l 在最左边
        r = std::max(f[i], r);//维护 r 在最右边
        ans = std::max(ans, (r - l + 1) - (n - i - 1));

        /*
根据规定，单元素区间和双元素区间都是合法的答案
一般地，对于合法答案区间 [l, r] 【1】
我们取目前还没有遍历过的最大元，实施
        l = std::min(f[i], l);//维护 l 在最左边
        r = std::max(f[i], r);//维护 r 在最右边
会有两种情形：
        1.
        l 和 r 都没有变化
            这表明，下一个最大元处在当前 l r 之间
            这对答案没有贡献，不会使之增长，也不会使之减短
        2.
        其一发生变化
            这表明，必然从一端追加了一个数 p 进入我们的当前子序列 【2】
            另一端则不变

            此时，我们只须保留 l r 中未被更新的那一个
            更新区间长度
            再剔除大于 p 的所有元（除了被保留的那个）
            答案就有可能变大了

            那么，这个可能更大的答案是多少呢？
            (r - l + 1) - (n - i - 1)

            这里请注意，l r 是已经被更新的值，
            所以我们只须减去 (n - i - 1)
            其中，n - i 是大于 a[f[i]] 的元数
            而 1 表示被保留的那一个数未被剔除

            维护当前出现过的最大答案即可
            
------ O(n)



【1】该区间长度为 (r - l + 1)
【2】p = a[f[i]]

        */
    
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