//Re: 

#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";


int n;//global
ll a[2005];

bool check(ll x){
	ll cnt = 0;
	a[n + 1] = (ll)(4e18);
	for(int i = 1; i <= n; i++){
		if(a[i + 1] - a[i] <= x) {
            i++;//注意，这个情形下i事实上自增两次，参见题解“pair”的意思
        } else {
            cnt++;//skip
        }
	}
	return (cnt <= 1);
}

void solve() {
    std::cin >> n;

    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
    }

    ll l = 1;
    ll r = (ll)(1e18) + 1;
    ll mid;

    //BS===================
    while (l < r) {//l==r才停止，此时搜索到了
        mid = (l + r) / 2;
        if (check(mid)) {//若当前mid 满足条件
            r = mid;//则尝试更小的值（因为mid可能是所求）
        } else {
            l = mid + 1;//mid不可能是所求
        }
        //注意，无论l也好，r也好
        //搜索过程中，都标定着有可能包含目标的闭区间
        //这里要搜索满足条件的最小值
        //形象地说，对于000...000111...111
        //这里要搜索左起第一个“1”
    }
    //BS===================
    
    std::cout << l << '\n';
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


