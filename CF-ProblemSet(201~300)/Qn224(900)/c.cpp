#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
数据范围1~1000，TL = 2s，这应当是允许我们写O(n^2)的
何况我们还做了若干处优化，自然能AC

不过，注意到 n(n-2)+1 = n^2 - 2n + 1 = (n - 1) ^ 2
我们得到O(1)的方法，即直接输出n-2，并特判<=2的情形

代码将很简单，大概如下面的一行
int n;std::cin>>n;if(n==1){std::cout<<"8\n";}else if(n==2){std::cout<<"4\n";}else{std::cout<<(n-2)<<'\n';}
*/

bool isP(int n) {//>=2
    if (n <= 3) {
        return true;
    }

    if (n % 2 == 0) {
        return false;
    }

    //int p = std::min((int)std::sqrt(n) + 3, n - 1);

    for (int k = 3; k < n; k += 2) {
        if (n % k == 0) {
            return false;
        }
    }
    return true;
}

void solve() {
    ll n;
    std::cin >> n;

    if (n == 2) {
        std::cout << 4 << '\n';
        return;
    }

    if (n % 2 != 0) {
        std::cout << 3 << '\n';
    } else {
        if (n % 3 == 2) {
            std::cout << 1 << '\n';
        } else if (n % 3 == 1) {
            std::cout << 2 << '\n';
        } else {
            for (int m = 1; m <= 1000; m++) {
                if (!isP(n * m + 1)) {
                    std::cout << m << '\n';
                    return;
                }
            }
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}