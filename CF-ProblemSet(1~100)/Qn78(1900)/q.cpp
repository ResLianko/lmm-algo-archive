#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

ll a[300005];
ll pref[300005];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll n, k;
    std::cin >> n >> k;

    pref[0] = 0;
    for (ll i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        pref[i] += a[i] + pref[i - 1];
    }
    
    /*
    Sig(ai fi) = Sig(sig ai * fi)
               = Sig[(pref_r - pref_{l - 1}) * fi]
    
        give up
    
    
    */


/*
Sol.
Let's denote S(k) as ∑{i=k}{n}a_i (just a suffix sum). 
And let pi be the position where starts the i-th subarray 
(obviously, p1=1 and pi<pi+1). 
Then we can make an interesting transformation:
∑{i=1}{n}ai⋅f(i)
    = 1⋅(S(p1)−S(p2))+2⋅(S(p2)−S(p3))+⋯+k⋅(S(pk)−0)
    = S(p1)+(2−1)S(p2)+(3−2)S(p3)+⋯+(k−(k−1)))S(pk)
    = S(p1)+S(p2)+S(p3)+⋯+S(pk).
So, our task is equivalent to choosing sum of all array S(1) and k−1 different suffix sums. 
And we want to maximize their total sum.

That's why we can just greedily take k−1 maximum suffix sums along with sum of all array.

考虑前缀和如何呢
记 qi 为各段终点（qk === n, qi_distinct）
tgt = 1*P(q1)+2*Pq2-Pq1)+3*(Pq3-Pq2)+...+k(Pqk-Pq{k-1})
    = -Pq1-Pq2-...-Pq{k-1} + k*Pqk
    = -Pq1-Pq2-...-Pq{k-1} + k*P(n)

tgt(max) = const{k*P(n)} - {{1~{k-1}的前缀和之和}min}
*/

    std::sort(pref + 1, pref + n);//except P(n)

    ll ri = 0;
    for (ll i = 1; i <= k - 1; i++)
    {
        ri += pref[i];
    }

    std::cout << ((k * pref[n]) - ri) << '\n';
    


    return 0;
}

// math

// 写的第一道紫题