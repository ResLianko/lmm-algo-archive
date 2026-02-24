#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int l[100005], r[100005], re[100005];

void solve() {
    int n, k;
    std::cin >> n >> k;



    for (int i = 0; i < n; i++) {
        std::cin >> l[i] >> r[i] >> re[i];
    }

    while (true) {
        bool cge = false;
        for (int i = 0; i < n; i++) {
            
            

            if ((k >= l[i]) && (k <= r[i]) && (re[i] > k)) {
                k = re[i];
                //debug(k)
                cge = true;
            }


        }

        if (cge == false) {
            break;
        }

    }
    std::cout << k << '\n';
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

//TLE