//异或&讨论，补一下

/*
Qn.
给定正n，作数组长；非负x，为目标
构造n长正数组，使
数组的连续异或为x，即
    a1⊕a2⊕⋯⊕an = x
求和最小的数组（本身）的和
（误解打印-1）


【】
赛时想的是p⊕p=0，greedy，尽量多取偶数个相同数
事实证明这是错的
【】



Sol.
1）
Let x>1, 
and let c denote the number of 1-bits in its binary representation. 
【c: 【x】的二进制表达中【为1的位】的数量】

Clearly, when n≤c, 
it is optimal to simply distribute distinct powers of two across the elements of the array, 
【我们可以将x的二进制表示中每个1对应的2的幂次分配到不同的数组元素中】

【这里的意思是，尽可能一个格子放一个（每个格子至少一个，因为元素要求为正），
                                    但n严格小于c时，有些元素无法避免需要包含多个【2的幂次】作为该元素的加项】

resulting in the minimum achievable sum of x. 
【】
我们看到，每一位都无法再节省了
事实上，这样一来就只需打印x
【】

If, however, n>c, 
then it is obviously beneficial to add only ones to the extra n−c elements. 【注意，要求填入正数，故此】【n-c偶，显然（剩下的）全填1】
In the case where n−c is odd, 
we will also need to add 【one more one】 to one of the c blocks with powers of two 
so that the XOR of all ones equals x mod 2.
【首先，这里的ones应该特指后面加的ones，其次，the XOR of all ones === x mod 2，模2同余】
【】
若n-c为奇数，（后加的）奇数个1异或结果为1，这会改变x的最低位（即x mod 2），导致错误
             ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^【ATTENTION】

//奇偶性修正策略：
//在其中一个已分配的2的幂次元素（如4）上额外加1，使其变为5（即4+1）
//调整后，该元素贡献的异或值仍为原幂次（4），但额外引入的1会与剩余的1共同调整奇偶性：
=============================================================================================================================以下重要
对2的幂次（而不可能是它们的和！！！因为n>c，所以现在所有的第一批填的c个数都是纯的2的幂次1！！！）加1，我们考虑
    a）原本最低位为0
        此时，加1的效果是将最低位变为1，其他位不变
        于是，高位（右起第二位及以上）对异或结果的贡献不变，而最后一位变化，又在后加的奇数个1的异或结果（1）的作用下变回来
    b）原本最低位为1
        此时，c个block中未加1的那c-1个元素的异或结果记为p
        就有p⊕1 = x
        那么(p⊕2)⊕1 = p⊕(2⊕1) = p⊕'11(binary)' != x
        
        但是好在x>1，所以不可能出现【只有2^0可供选择】的情况，我们总能选择最低位为0的单位，规避“原本最低位为1”的情形
        从而，a）中的理论解决了问题
=============================================================================================================================以上重要


//剩余需要填充的1的数量变为n-c-1（偶数），其异或结果为0
//新增的1（来自调整后的元素）与x的原有最低位结合，确保最终异或结果的正确性
【】



If x=1, 
then for odd n we can clearly just fill all array elements with ones. 
Otherwise, we need to use the pair [2,3], whose XOR is 1, （基于greedy）
resulting in the minimum score of n+3.



In the remaining case of x=0, 
the situation is nearly identical to the previous one, 
with the exception that no valid example exists for n=1 
(this is the only case with an answer of −1). 
So for even n, the answer is simply n, 
and otherwise it’s n+3 (since we use the triple 1⊕2⊕3=0).

The time complexity is O(1) per test.
*/


#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, x;
    std::cin >> n >> x;

    int bits = __builtin_popcountll((ll)x);
    /*
        __builtin_popcountll   是GCC编译器提供的内置函数，
        用于计算一个64位整数（long long）的二进制表示中1的个数
    */

    if (x > 1) {
        if (n <= bits) {
            std::cout << x <<'\n';
        } else {
            if ((n - bits) % 2 == 0) {
                std::cout << (x + n - bits) <<'\n';
            } else {
                std::cout << (x + n - bits + 1) <<'\n';
            }
        }
    } else if (x == 1) {
        if (n % 2 == 0) {
            std::cout << n + 3 <<'\n';
        } else {
            std::cout << n <<'\n';
        }
    } else {
        if (n == 1) {
            std::cout << -1 <<'\n';
        } else {
            if (n % 2 == 0) {
                std::cout << n <<'\n';
            } else {
                std::cout << n + 3 <<'\n';
            }
        }
    }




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


