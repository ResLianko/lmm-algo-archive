//parity(奇偶性)

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    //int cntOdd = 0;
    //int cntEven = 0;
    int sum = 0;

    while (n--)
    {
        int tp;
        std::cin >> tp;

        sum += tp;

        //if (tp % 2 == 0) {
        //    cntEven++;
        //} else {
        //    cntOdd++;
        //}
        
    }
    
    if (sum % 2 != 0) {
        std::cout << "NO\n";
        return;
    }
    
    std::cout << "YES\n";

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