#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n, a, b;
    std::cin >> n >> a >> b;
    int p = std::max(a, b) - std::min(a, b) - 1;
    if (p % 2 == 0)
    {
        std::cout << "no\n";
    } else {
        std::cout << "yes\n";
    }
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }
    
    return 0;
}

//AC

/*
这题出得很漂亮

做法是：
先考虑最简单的相邻况，不难验证必有NO
容易验证这结论对ab/ba顺序都成立，对任何极端边界情况也都成立
推而广之，对于隔一个，隔两个，......，隔奇数个，隔偶数个，通过简单的模拟和化归，就能推知
隔奇数个，YES，反之NO
结束

|a-b|-1即为所隔睡莲数
|a-b|的求得，我这里用的是std::max(a, b) - std::min(a, b)
也可以
    我们提过
        <cstdlib> 中的 std::abs 会根据参数类型自动选择合适的重载版本
二者跑出来速度几乎没区别
*/

/*
A. Two Frogs
time limit per test1 second
memory limit per test256 megabytes
Roaming through the alligator-infested Everglades, Florida Man encounters a most peculiar showdown.
There are n
 lilypads arranged in a row, numbered from 1
 to n
 from left to right. Alice and Bob are frogs initially positioned on distinct lilypads, a
 and b
, respectively. They take turns jumping, starting with Alice.

During a frog's turn, it can jump either one space to the left or one space to the right, as long as the destination lilypad exists. For example, on Alice's first turn, she can jump to either lilypad a−1
 or a+1
, provided these lilypads are within bounds. It is important to note that each frog must jump during its turn and cannot remain on the same lilypad.

However, there are some restrictions:

The two frogs cannot occupy the same lilypad. This means that Alice cannot jump to a lilypad that Bob is currently occupying, and vice versa.
If a frog cannot make a valid jump on its turn, it loses the game. As a result, the other frog wins.
Determine whether Alice can guarantee a win, assuming that both players play optimally. It can be proven that the game will end after a finite number of moves if both players play optimally.

Input
Each test contains multiple test cases. The first line contains the number of test cases t
 (1≤t≤500
). The description of the test cases follows.

The first and only line of each test case contains three integers n
, a
, and b
 (2≤n≤100
, 1≤a,b≤n
, a≠b
) — the number of lilypads, and the starting positions of Alice and Bob, respectively.

Note that there are no constraints on the sum of n
 over all test cases.

Output
For each test case, print a single line containing either "YES" or "NO", representing whether or not Alice has a winning strategy.

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.

Example
InputCopy
5
2 1 2
3 3 1
4 2 3
5 2 4
7 6 2
OutputCopy
NO
YES
NO
YES
YES
Note
In the first test case, Alice has no legal moves. Therefore, Alice loses on the first turn.

In the second test case, Alice can only move to lilypad 2
. Then, Bob has no legal moves. Therefore, Alice has a winning strategy in this case.

In the third test case, Alice can only move to lilypad 1
. Then, Bob can move to lilypad 2
. Alice is no longer able to move and loses, giving Bob the win. It can be shown that Bob can always win regardless of Alice's moves; hence, Alice does not have a winning strategy.
*/