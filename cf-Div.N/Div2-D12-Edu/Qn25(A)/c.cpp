#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int a[55];

void solve() {
    int n;
    std::cin >> n;

    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
    }
    
    std::sort(a + 1, a + n + 1);

    if ((a[1] % 2 == 0) && (a[n] % 2 == 0)) {
        std::cout << 0 << '\n';
        return;
    }

    if ((a[1] % 2 != 0) && (a[n] % 2 != 0)) {
        std::cout << 0 << '\n';
        return;
    }

    int indLeftOdd = -1, rightOdd = -1;
    int indLeftEven = -1, rightEven = -1;

    for (int i = 1; i <= n; i++)
    {
        if (a[i] % 2 == 0) {
            indLeftEven = i;
            break;
        }
    }
    
    for (int i = 1; i <= n; i++)
    {
        if (a[i] % 2 != 0) {
            indLeftOdd = i;
            break;
        }
    }

    for (int i = n; i >= 1; i--)
    {
        if (a[i] % 2 == 0) {
            rightEven = i;
            break;
        }
    }

    for (int i = n; i >= 1; i--)
    {
        if (a[i] % 2 != 0) {
            rightOdd = i;
            break;
        }
    }

    int ansOdd = indLeftOdd - 1 + n - rightOdd;
    int ansEven = indLeftEven - 1 + n - rightEven;

    if (rightEven == -1) {
        std::cout << ansOdd << '\n';
    } else if (rightOdd == -1) {
        std::cout << ansEven << '\n';
    } else {
        int ans = std::min(ansOdd, ansEven);
        std::cout << ans << '\n';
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

//ac