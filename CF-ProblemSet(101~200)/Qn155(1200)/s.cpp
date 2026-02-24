#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
解决这个问题的关键在于将三步变换化为两步变换
简单来说：
我们能轻易作出这样的构造：
从第二行起，
1 i-1
i n
1 n

例如

1234
1234
1234
1234

1234
2341
3412
4123

我们发现，将1234置于末行，效果不变
而这相当于，从第一行起，
1 i
i+1 n
1 n

最后注意到
1 n
是冗余的，即可

换言之，依上例，有
1432
2143
3214
4321

以上
*/

void solve() {
    int n;
    std::cin >> n;

    std::cout << 2 * n - 1 << '\n';

    for (int i = 1; i <= n; i++) {
        std::cout << i << ' ' << 1 << ' ' << i << '\n';
        if (i <= (n - 1)) {
            std::cout << i << ' ' << (i + 1) << ' ' << n << '\n';
        }
    }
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