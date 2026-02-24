//前置知识
//位运算（位掩码操作）进阶 ------ 若干性质
/*

a|b = a⊕b + a&b
a⊕(a&b) = (a|b)⊕b
b⊕(a&b) = (a|b)⊕a
(a&b)⊕(a|b) = a⊕b

Addition:
a+b = a|b + a&b
a+b = a⊕b + 2(a&b)

a⊕b = a+b-2(a&b)

Subtraction:
a-b = (a⊕(a&b))-((a|b)⊕a)
a-b = ((a|b)⊕b)-((a|b)⊕a)
a-b = (a⊕(a&b))-(b⊕(a&b))
a-b = ((a|b)⊕b)-(b⊕(a&b))

x+y>x⊕y then (x⊕y)+2(x&y)>x⊕y then x&y>0

y+(x⊕y)>x then y+(x+y)−2(x&y)>x then y>x&y

*/

/*
In other words, y satisfies the following conditions.

y contains at least one bit turned on(这里的turn on是指打开、为1) in x
y contains at least one bit not turned on(为0) in x.

The smallest values of y that satisfy this have exactly two bits turned on
one in x and one not in it
Therefore, if one such value exists, 
then a smallest one can be found in O((log^2)x) time by simply bruteforcing all integers with two bits turned on
If any one of them is less than x, then it satisfies all conditions.

The problem has been solved in O(log2x) per test case. 
While there exist ways to solve it in O(logx) per test case, they were not required.
*/

/*
为什么 【y>x&y】 ~ 【y contains at least one bit not turned on(为0) in x】
x & y 是 x 和 y 的（位）与运算，
结果是 x 和 y 共同的 1 位
如果 y 中的所有位都是 x 中的 1 位，
那么 y 就等于 x & y 
但是条件要求 y 大于 x & y ，这意味着 y 必须包含至少一个 x 中是 0 的位
*/

#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int x;
        scanf("%d", &x);

        int ans = -1;
        for (int i = 0; i <= 30; i++) {
            for (int j = 0; j <= 30; j++) {
                int y = (1 << i) | (1 << j);//左移运算
                /*
                外层循环：for (int i = 0; i < 30; i++)  
                遍历所有可能的二进制位 i （从第 0 位到第 30 位（这是一个估计上界））
                因为 x 的范围是 2 <= x <= 10^9 ，最多需要考虑 30 位

                Lemma.
                一个正整数 x 的二进制表示最多需要 [log_{2} x] + 1 位
                log2的x，下取整，加一

                内层循环：for (int j = 0; j < 30; j++)  
                遍历所有可能的二进制位 j

                构造 y ：int y = (1 << i) | (1 << j);  
                构造一个二进制数 y ，它只有第 i 位和第 j 位为 1，其余位为 0
                例如，如果 i = 2 和 j = 3 ，那么 y = 00001100
                */
                if (y < x && x + y > (x ^ y) && y + (x ^ y) > x) {
                    ans = y;
                }
            }
        }
        printf("%d\n", ans);
    }

    return 0;
}


