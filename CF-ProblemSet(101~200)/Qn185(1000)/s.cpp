#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll =                                                                                                                                                                                                                                                                      long long;

//c o  d   e     :

void                                                                                                                                                                                                                                                            solve() {
    int n, m; std::cin >> n >> m; if (n == m) {std::cout << "0\n"; return;} if ((m % n != 0) || ((m % 2 != 0) && (m % 3 != 0))) {std::cout << "-1\n"; return;} int p = m / n; int c = 0;while (p % 2 == 0) {p /= 2; c++;} while (true) {
        if ((p % 3 != 0) && (p != 1)) {
               std::cout << "-1\n";
                 return;
                       }

                        if (p     ==     1) {
                   break;
            }

        p /= 3;
        
        c++;
    }

    std::cout <<          c <<                          '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int     t       =               1           ;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}