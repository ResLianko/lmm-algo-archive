#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

ll a[200005];
ll s[200005];

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> ind;

    ll sum = 0;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        s[i] = a[i];
        sum += a[i];
    }

    std::sort(s + 1, s + n + 1);

    for (int i = 1; i <= n; i++)
    {
        if (a[i] != s[n]) {
            if (((sum - a[i]) % 2 == 0) && ((sum - a[i]) / 2 == s[n])) {
                ind.push_back(i);
            }
        } else {
            if (((sum - a[i]) % 2 == 0) && ((sum - a[i]) / 2 == s[n - 1])) {
                ind.push_back(i);
            }
        }


    }

    std::cout << ind.size() << '\n';
    for (int i = 0; i < ind.size(); i++)
    {
        std::cout << ind[i] << " ";
    }
    
    
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}


