//赛时没出

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int d[200005];

void solve() {
    int n;
    std::cin >> n;

    int h = 0;

    for (int i = 1; i <= n; i++)
    {
        std::cin >> d[i];
    }

    bool canPass = true;
    for (int i = 1; i <= n; i++)
    {
        int l, r;
        std::cin >> l >> r;

        if (d[i] != -1) {
            h += d[i];
            if (h < l || h > r) {
                canPass = false;
            }
        } else {

            if (((h+1)<l || (h+1)>r) && ((h<l || h>r))) {
                canPass = false;
            }

            int sup = 





        }


    }

    if (canPass == false) {
        std::cout << (-1) << '\n';
        return;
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


//give up
