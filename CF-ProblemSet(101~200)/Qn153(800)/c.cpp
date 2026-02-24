// D3A 怎么出这么难

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
【】【】【】题面【】【】【】
Initially, the integers from 0 to n−1 are written on a blackboard.

In one round,
【】Alice chooses an integer a on the blackboard and erases it;
【】then Bob chooses an integer b on the blackboard such that a+b≡3(mod4)∗ 
    and erases it.
Rounds take place in succession until a player is unable to make a move
 — the first player who is unable to make a move loses. 
Determine who wins with optimal play.

∗
We define that x≡y(modm) whenever x−y is an integer multiple of m.
【】【】【】题解【】【】【】
Step 1
Alice can't lose unless there are no numbers remaining on her turn 
(in particular, this can only occur if nis even). 
So Bob's job is to pair all numbers into disjoint pairs (a,b) with 
    a+b≡3(mod4). 
If he can do so, 
he wins by choosing the paired number to each of Alice's choices. 
Otherwise, Alice wins.

Step 2
It doesn't really matter if Bob chooses, say, 0 or 4, 
because it won't affect the value of a+b(mod4). 
That is, two values are essentially identical in this game if 
    they are equivalent mod4. 
So now, the numbers on the blackboard are essentially（本质上）
    0,1,2,3,0,1,2,3,…(n−1)(mod4).

Step 3
Now, all of the numbers on the blackboard are 
either 0, 1, 2, or 3. 
It is clear that Bob must pair 0 with 3, 
and 1 with 2. 
So Bob wins if the number of 0's is the same as the number of 3's, 
and the number of 1's is the same as the number of 2's.

Step 4 (optional)
For an O(1) solution, observe that 
as n increases, a 0, 1, 2, and 3 are introduced, in that order. 
So the number of 0's can only match the number of 3's, 
and the number of 1's can only match the number of 2's, 
if n is a multiple of 4.
*/

void solve() {
    int n; std::cin >> n; std::cout << (n % 4 ? "Alice" : "Bob") << '\n';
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