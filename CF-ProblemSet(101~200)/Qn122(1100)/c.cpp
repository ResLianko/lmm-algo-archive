#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    std::set<int> A, B;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'A') {
            A.insert(i + 1);
        } else {
            B.insert(i + 1);
        }
    }

    if (*A.begin() == 1 && *(--A.end()) == n) {
        std::cout << "Alice\n";
        return;
    }
    
    if (*B.begin() == 1 && *(--B.end()) == n) {
        std::cout << "Bob\n";
        return;
    }

    if (n == 2) {
        if (s[0] == 'A') {
            std::cout << "Alice\n";
            return;
        } else {
            std::cout << "Bob\n";
            return;
        }
    }

    if (*A.begin() == 1 && *(--B.end()) == n) {
        if (B.size() == 1) {
            std::cout << "Alice\n";
            return;
        }

        if (A.size() == 1) {
            std::cout << "Bob\n";
            return;
        }

        /*std::set<int>::iterator it = B.end();
        it--;
        it--;

        if (*(--A.end()) > *it) {
            std::cout << "Alice\n";
            return;
        } else {
            std::cout << "Bob\n";
            return;
        }*/

        std::cout << "Bob\n";
        return;
    }

    if (*B.begin() == 1 && *(--A.end()) == n) {
        if (B.size() == 1) {
            std::cout << "Alice\n";
            return;
        }

        if (A.size() == 1) {
            std::cout << "Bob\n";
            return;
        }

        
        std::set<int>::iterator it = A.end();
        it--;
        it--;

        if (*it > *(--B.end())) {
            std::cout << "Alice\n";
            return;
        } else {
            std::cout << "Bob\n";
            return;
        }
        

        std::cout << "Alice\n";
        return;
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        //debug(t)
        solve();
    }
    
    return 0;
}