#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
题意：
给定2个等长串 s1 s2 ，由小写拉丁字母组成
给定整数 t（注意到作用域，我们不必修改main中的变量名t）
有 q 次 queries ，记 1~q ，第i次询问在第i秒到来
询问有如下 3 型：
    1. 在两个串中都 阻碍/屏蔽（block） pos 位置的字符，block t 秒
        （pos是一基索引）
    2. 交换两个未block的字符（可以是同串中/异串间）
    2. 判定：此询问时 s1 s2 是否相等（忽略那些block掉的字符）

输入：
T test cases, s1, s2, t, q, q queries
询问格式：
1 pos
2 1/2 pos1 1/2 pos2
3
保证1的pos unblocked，其他数据保证合法

输出：
对 type3 输出 YES / NO



Solution.
显见是数据结构
考虑如何刻画这种定时长block状态（好在 保证1的pos unblocked ，不必考虑叠加）
如何交换值，如何判等，以及如何使得算法充分高效

Two strings are equal 
    if and only if 
        there is no position pos 
            such that 
                the characters at position pos are not blocked 
                and s1[pos] ≠ s2[pos]
         (we will call such a position bad).

We will use this observation 
    to maintain the current number of bad positions, 
        denoted by cnt.

Let I_pos be an indicator variable. 
I_pos=1 if position pos is bad, otherwise I_pos=0.

During an operation (blocking or swapping), 
we only need to subtract the indicator variables of 
    all positions affected by the operation from cnt. 
    There will be O(1) of them. 
Then, we modify the string according to the operation 
    and add new indicator variables to cnt.
在操作过程中（阻塞或交换），我们只需从 cnt 中减去
    受操作影响的所有位置的指示变量。
    这将有 O(1) 个指示变量。
然后，我们根据操作修改字符串，
并在 cnt 中添加新的指示变量。

原理是 newCnt = oldCnt + (newCntBad - oldCntBad)
              = oldCnt - oldCntBad + newCntBad
              = oldCnt - oldIndicators + newIndicators
              (因为 I 在bad取1，反之取0)
（在被涉及到的positions考虑变化即可）

To correctly handle blocking queries, 
    or more precisely, 
        【to unblock positions in time】, 
we will use a 【queue】. 

After each blocking query, 
we will add a 【pair】 of numbers to the queue. 

The first number of the pair is the position to unblock, 
and the second number is the time to unblock. 
Now, before each operation, 
we will unblock positions by looking at the head of the queue.
（实现时，置fst为解除时间，scd为解除位置）
*/

void solve() {
    std::vector<std::string> s(2);
    std::cin >> s[0] >> s[1];

    int n = s[0].size();

    int bad = 0;//cnt

    for (int i = 0; i < n; i++) {
        if (s[0][i] != s[1][i]) {
            bad++;
        }
    }

    int t, q;
    std::cin >> t >> q;

    std::queue<std::pair<int, int>> unblock;

    /*
    这里有一个点：
    在每一秒，我们最多只能blk掉1个pos，
    而一次blk造成的被ban的时间又是常值（t）
    因此，每秒最多只有一个pos被解除blk，
    这就是为什么我们能用队列来维护、用队首来刻画
    */

    for (int i = 0; i < q; i++) {//不难发现这里零基一基其实无所谓
        //处理每个查询前的准备工作
        /*
        检查队列头部，如果当前时间等于某个阻塞的解除时间：
            解除阻塞后如果该位置字符不同，bad 计数器加 1
        */
        while (!unblock.empty() && unblock.front().first == i) {
            if (s[0][unblock.front().second] != s[1][unblock.front().second]) {
                bad++;
            }
            unblock.pop();
        }

        int tp;
        std::cin >> tp;

        if (tp == 1) {
            int pos;
            std::cin >> pos;
            //阻塞后不再考虑这个位置
            //若对bad有贡献，屏蔽这个贡献
            if (s[0][pos - 1] != s[1][pos - 1]) {
                bad--;
            }
            unblock.emplace(i + t, pos - 1);
            // pos-1 : 一基转零基
            // i+t : 
            //      i 时间ban掉的pos，在i+t时间解除
            //    （再次强调，我们不关心时间轴的零基一基，只需考虑其相对关系）
        } else if (tp == 2) {
            int num1, pos1, num2, pos2;
            std::cin >> num1 >> pos1 >> num2 >> pos2;

            --num1; --pos1; --num2; --pos2;//都是一转零

            //标程的神秘异或炫技就不参考了
            //这不就是一个0一个1么何必写异或
            if (s[0][pos1] != s[1][pos1]) {
                bad--;
            }
            if (s[0][pos2] != s[1][pos2]) {
                bad--;
            }
            /*
            这里不必担心p1=p2时重复计入
            因为这种情形下，该位点的好坏是不变的
            因此，要么 bad : ++ ++ -- --
                  要么就不变
            只须改变字符串即可
            */

            std::swap(s[num1][pos1], s[num2][pos2]);

            if (s[0][pos1] != s[1][pos1]) {
                bad++;
            }
            if (s[0][pos2] != s[1][pos2]) {
                bad++;
            }
        } else {
            if (bad == 0) {
                std::cout << "YES\n";
            } else {
                std::cout << "NO\n";
            }
        }
    }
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