#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    int pref[n] = {0};// 每个位置之前有多少个'Q'
    int suff[n] = {0};

    int cntP = 0;
    for (int i = 0; i < n; i++)
    {
        pref[i] = cntP;
        if (s[i] == 'Q') {
            cntP++;
        }
    }

    int cntS = 0;
    for (int i = n - 1; i >= 0; i--)
    {
        suff[i] = cntS;
        if (s[i] == 'Q') {
            cntS++;
        }
    }
    
    ll ans = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'A') {
            ans += pref[i] * suff[i];
        }
    }
    

    std::cout << ans <<'\n';
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}


