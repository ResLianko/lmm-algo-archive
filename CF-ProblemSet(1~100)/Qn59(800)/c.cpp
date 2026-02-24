#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

int a[45];

void solve() {
    int n;
    std::cin >> n;

    int cntEven = 0;
    int cntOdd = 0;

    int bpps = 0;

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
        if (a[i] % 2 == 0) {
            cntEven++;
            if (i % 2 != 0) {
                bpps++;
            }
        } else {
            cntOdd++;
            if (i % 2 == 0) {
                bpps++;
            }
        }
    }

    if (n == 1) {
        if (a[0] % 2 == 0) {
            std::cout << "0\n";
            return;
        } else {
            std::cout << "-1\n";
            return;
        }
    }

    int tgtEven = std::ceil(1.0 * n / 2);
    int tgtOdd = std::floor(1.0 * n / 2);

    if (cntEven != tgtEven || cntOdd != tgtOdd) {
        std::cout << "-1\n";
        return;
    } else {
        std::cout << (bpps / 2) << '\n';
    }


    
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