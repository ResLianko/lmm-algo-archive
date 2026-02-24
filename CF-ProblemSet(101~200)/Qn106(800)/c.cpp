#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, tt;
    std::cin >> n >> tt;

    std::string s;
    std::cin >> s;

    if (n == 1) {
        std::cout << s;
        std::cout << '\n';
        return;
    }

    while (tt--) {
        int l = 0, r = 1;    

        bool swapped = false;

        while (true) {
            if (r == (n - 1)) {
                if (s[l] == 'B' && s[r] == 'G') {
                    std::swap(s[l], s[r]);
                    swapped = true;
                    break;
                }
            }

            if (l == (n - 1)) {
                break;
            }

            if (s[l] == 'B' && s[r] == 'G') {
                std::swap(s[l], s[r]);
                swapped = true;
                l += 2;
                r += 2;
            } else {
                l++;
                r++;
            }


        }

        if (swapped == false) {
            break;
        }
    }
    

    std::cout << s;
    std::cout << '\n';


    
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

//模拟