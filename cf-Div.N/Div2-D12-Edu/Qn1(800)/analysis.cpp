//Hint
/*
It's always possible to make Kamilka's pleasure at least |x−y|for any x,y∈a
*/

//Solution
/*
First of all, it can be observed that for any two sheep with beauty levels x<y
the maximum possible pleasure cannot exceed y−x, since gcd(x,y)=gcd(x,y−x)

Secondly, we can choose x=min(a)
, y=max(a)
, and d=−xmod(y−x)
, achieving a pleasure of max(a)−min(a)
.

Thus, the answer is max(a)−min(a)
.
*/

/*
#include <bits/stdc++.h>
 
using namespace std;
 
void solve() {
    int n; cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    cout << a[n - 1] - a[0] << endl;
}
 
signed main() {
    ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int tt; cin >> tt;
    while (tt--) {
        solve();
    }
}
*/
#include <iostream>

using namespace std;

int main()
{
    cout << "See above. " << endl;
    return 0;
}

/*
【欧几里得算法】
参见 Cpj dft 12 ，欧几里得算法

*/