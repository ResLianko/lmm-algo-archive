#include <bits/stdc++.h>

//#include <iostream>

using ll = long long;

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(26);
    for (int i = 0; i < 26; i++) {
        std::cin >> a[i];
    }

    std::string s;
    std::cin >> s;

    if (n == 1) {
        if (a[(s[0] - 'a')] == 1) {
            std::cout << "Yes\n";
            return;
        } else {
            std::cout << "No\n";
            return;
        }
    }

    char pre = s[0];
    int curlen = 1;

    for (int i = 1; i < n; i++) {

        if (i == (n - 1)) {

            if (s[i] == pre) {
                curlen++;
                if (a[(s[i] - 'a')] == 0) {
                        std::cout << "No\n";
                        return;
                }
                if ((curlen % (a[(s[i] - 'a')]) != 0)) {
                    std::cout << "No\n";
                    return;
                }
                std::cout << "Yes\n";
                return;
                
            } else {

                if (a[(s[i - 1] - 'a')] == 0) {
                    std::cout << "No\n";
                    return;
                }

                if ((curlen % (a[(s[i - 1] - 'a')]) != 0)) {
                    std::cout << "No\n";
                    return;
                }

                if (a[(s[i] - 'a')] == 1) {
                    std::cout << "Yes\n";
                    return;
                } else {
                    std::cout << "No\n";
                    return;
                }
            }

        }

        if (s[i] == pre) {
            curlen++;
        } else {
                if (a[(s[i - 1] - 'a')] == 0) {
                    std::cout << "No\n";
                    return;
                }

                //std::cout << "dbg: s[i] === " << s[i] << '\n';
                //std::cout << "dbg: curlen === " << curlen << "a[(s[i - 1] - 'a')]===" <<  a[(s[i - 1] - 'a')] << '\n';

            if ((curlen % (a[(s[i - 1] - 'a')]) != 0)) {
                std::cout << "No\n";
                return;
            }
            curlen = 1;
            pre = s[i];
        }


    }

    std::cout << "Yes\n";
}

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}