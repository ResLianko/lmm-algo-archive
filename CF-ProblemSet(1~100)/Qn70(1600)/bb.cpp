#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

int a[100005];
int p[100005];

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    //prefSum
    p[0] = 0;
    a[1] = s[0] - '0';
    p[1] = a[1];

    for (int i = 2; i <= n; i++)
    {
        a[i] = s[i - 1] - '0';
        p[i] = p[i - 1] + a[i];
    }
    
    /*
    for (int i = 1; i <= n; i++)
    {
        std::cout << a[i] << " ";
    }
    */

    /*

    ll cnt = 0;

    for (int l = 1; l <= n; l++)
    {
        for (int r = l; r <= n; r++)
        {
            int len = r - l + 1;
            int subSum = p[r] - p[l - 1];
            if (subSum == len) {
                cnt++;
            }
        }
        
    }
    
    */

    //需要更快的算法（借由一些数学变换）

    /*
    我们知道，对于任意确定的l和r，其符合条件，当且仅当
    p[r] - p[l - 1] = r - l + 1
    这等价于
    p[r] - r = p[l - 1] - (l - 1)
    
    注意，l>=1，所以l-1永远是合法的（对p[]的）索引，即从0开始
    而r>=l

    这相当于说，只要有某对服从p[s] = p[t]的(s, t)
    （但是，特别注意，s必须异于t，否则r=l-1，l>r，这是不允许的）
    （而只要s!=t，就能构造一对l<=r）
    就有一对合法的(l, r)，而无需疑虑

    于是，解法浮出水面

    在此，我们尽量避免使用基于哈希表（umap）的stl，
    而是用map，看看能否不超时

    使用map统计相同的p[i] - i值（譬如，某个值出现了x次）
    那么 x * (x - 1) / 2 就是答案的一个加项
    这基于组合数公式
        C_{x}^{2} = x * (x - 1) / 2
    
    事实上，是对于那些 p[i] - i 相同的 i 中的每一个向前配对（不含自己，原因见上）
    
    问题解决，所求子数组的数量得出
    */

    std::map<int, int> mp;

    for (int i = 0; i <= n; i++)
    {
        mp[p[i] - i]++;
    }

    ll ans = 0;

    for (auto it : mp)
    {
        ll x = it.second;
        x = x * (x - 1) / 2;
        ans += x;
    }
    
    
    
    std::cout << ans << '\n';






}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}


