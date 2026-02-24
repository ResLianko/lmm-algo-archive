#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

bool isS(char c) {
    if (c == 'A' || c == 'H' || c == 'I' || c == 'M' || c == 'O' || c == 'o' || c == 'T' || c == 'U' || c == 'V' || c == 'v' || c == 'W' || c == 'w' || c == 'X' || c == 'x' || c == 'Y') {
        return true;
    }
    return false;
}

void solve() {
    std::string s;
    std::cin >> s;

    std::map<char, char> mp;
    mp['b'] = 'd';
    mp['d'] = 'b';
    mp['p'] = 'q';
    mp['q'] = 'p';

    int n = s.size();

    int mid = (n / 2);

    if (n % 2 == 1) {
        
        if (!isS(s[mid])) {
            std::cout << "NIE";
            return;
        }
    }

    for (int i = 0; i <= mid; i++) {
        if (mp[s[i]] == s[n - 1 - i]) {
            continue;
        }
        if ((s[i] == s[n - 1 - i]) && (isS(s[i]))) {
            continue;
        }

        std::cout << "NIE";
        return;
    }

    std::cout << "TAK";
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}