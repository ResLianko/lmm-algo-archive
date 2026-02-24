#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    int lft = 0;
    int rt = 0;
    int dt = 0;
    for (int i = 0; i < n - 1; i++)
    {
        if (s[i] == '(') {
            lft++;
        } else if (s[i] == ')') {
            rt++;
        }

        dt = lft - rt;

        if (dt == 0) {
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

//AC

/*
又是平衡括号序列问题

注意到，依题意，机器人能破坏平衡，当且仅当 最后一位之前出现了完全闭合的平衡列

而无法破坏类似

(((())))

(((()())))

的序列
*/