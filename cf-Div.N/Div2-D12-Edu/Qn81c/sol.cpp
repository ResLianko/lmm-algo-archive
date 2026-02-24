#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
紫构造
位运算 *1900

k 为奇时，有平凡解
k 为偶时，考虑从高到低（位）执行贪心
    注意题解中把已构造的高位，分类为紧致前缀和松散前缀
    这个想法非常精妙，很有启发性
*/

void solve() {
    int n, k;
    std::cin >> n >> k;

    if (k % 2 == 1) {
        for (int i = 1; i <= k; i++) {
            std::cout << n << ' ';
        }
        std::cout << '\n';
        return;
    }

    // k % 2 == 0
    std::vector<int> a(k + 1, 0);//1~k

    //std::set<int> loose;
    std::vector<bool> isTight(k + 1, true);

    int cntT = k;

    std::vector<int> b;

    while (n) {
        b.push_back(n & 1);
        n >>= 1;
    }

    int len = b.size();//len-1~0
    for (int i = len - 1; i >= 0; i--) {
        if (b[i] == 1) {
            if (cntT == 0) {
                //a[1] += 0;
                for (int j = 2; j <= k; j++) {
                    a[j] += 1 * (1 << i);
                }
            } else {
                bool fd = false;
                for (int j = 1; j <= k; j++) {
                    if ((isTight[j]) && (fd == false)) {
                        fd = true;
                        isTight[j] = false;
                        cntT--;
                        continue;
                    } else {
                        a[j] += 1 * (1 << i);
                    }
                }
            }
        } else if (b[i] == 0) {
            if ((k - cntT) % 2 == 0) {
                for (int j = 1; j <= k; j++) {
                    if (!isTight[j]) {
                        a[j] += 1 * (1 << i);
                    }
                }
            } else {
                bool fd = false;
                for (int j = 1; j <= k; j++) {
                    if ((!isTight[j])) {
                        if (!fd) {
                            fd = true;
                            continue;
                        } else {
                            a[j] += 1 * (1 << i);
                        }

                    }
                }
            }
        }
    }

    for (int i = 1; i <= k; i++) {
        std::cout << a[i] << ' ';
    }
    std::cout << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}