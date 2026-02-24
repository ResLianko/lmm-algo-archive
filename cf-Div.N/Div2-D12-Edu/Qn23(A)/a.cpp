#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int a[105];

void solve() {
    int n;
    std::cin >> n;

    bool have0 = false;
    bool re0 = false;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        if (a[i] == 0) {
            have0 = true;
        }

        if ((i >= 2) && (a[i - 1] == 0) && (a[i] == 0)) {
            re0 = true;
        }
    }

    /*
    bool lie = false;

    for (int i = 2; i < n; i++)
    {
        if ((a[i] == 1) && ()) {
            
        }
    }
    */

    if (n == 2) {
        if (a[1] == 1 && a[2] == 1) {
            std::cout << "YES\n";
            return;
        } else if (a[1] == 0 && a[2] == 0) {
            std::cout << "YES\n";
            return;
        } else {
            std::cout << "NO\n";
            return;
        }
    } else {
        if (have0 == false) {
            std::cout << "YES\n";
            return;
        }

        if (re0 == true) {
            std::cout << "YES\n";
            return;
        }
    }

    std::cout << "NO\n";
    

    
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