#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int a, b;
    std::cin >> a >> b;

    int minN = 0;
    for (int i = 0; i <= 31; i++)
    //0~31（位）能覆盖int，这是bitmask方面的一个重要引理
    {
        int eachBitOfA = ((a >> i) & 1);//取每一位（事实上，q & 1 的作用是取最低位，因为1除去最低位都是（前导）0）
        int eachBitOfB = ((b >> i) & 1);

        if (eachBitOfA != eachBitOfB) {
            minN += (1 << i);                      //    【1 << p】 == 1 * 2^p 【==】 【2^p】
        }
    }

    std::cout << minN << '\n';
    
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
这题就是基于bitmask的greedy
*/