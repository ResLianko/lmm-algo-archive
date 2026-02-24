#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::string s;
    std::cin >> s;

    ll cnt1 = 0;
    for (ll i = 0; i < n; i++) {
        if (s[i] == '1') {
            cnt1++;
        }
    }

    if (k >= cnt1) {
        std::cout << "Alice\n";
        return;
    }

    /*
        Step 2
        Now, let's reframe Bob's win condition. 
        Bob can win if and only if he can ensure that, 
            before each of Alice's turns, 
            there are at least k+1 ones in s. 
            In other words, 
            he has to ensure that after each of his turns, 
            cnt>k. 
            Clearly, 
            after each of Bob's turns, 
            cnt≥k, 
            since the entire substring he chose is all ones. 
            So he only has to ensure that 
                there is at least one other extra one in s.

        step3
        现在，讨论范围收缩到 cnt1 > k

        此时，容易验证，n >= 2k 是 B 赢的充分条件



    */

    if (n >= 2 * k) {
        std::cout << "Bob\n";
        return;
    }

/*
        step4
        n < 2k

        现在，容易证明，任意 k 长子串包含第 k 元

        Now, a winning strategy for Alice is to leave sk=1
 until her last turn, and otherwise choose any k
 arbitrary ones to flip. This guarantees that after every round, cnt
 decreases, because Alice flips k
 ones, whereas Bob flips at most k−1
 zeros, since ak
 is already one. Since cnt
 is nonnegative, finite, and decreasing, it must eventually reach zero.
    于是我们断言，此时A赢
*/

    //if (k == 1) {
    //    std::cout << "Bob\n";
    //    return;
    //}

    //if (k == n - 1) {
        std::cout << "Alice\n";
    //    return;
    //}
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}