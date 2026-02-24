#include <bits/stdc++.h>

#define ll long long

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n, m, l, r;
        scanf("%d%d%d%d", &n, &m, &l, &r);

        int posiL = -l;
        int min = (posiL < r) ? posiL : r;

        if ((min == posiL) && (m >= posiL)) {
            r = l + m;
        } else if ((min == r) && (m >= r)) {
            l = r - m;
        } else if (m < min) {
            l = 0;
            r = m;
        }
        
        printf("%d %d\n", l, r);
    }

    return 0;
}

//AC
/*
本题注意，题目要求给出一种可能的情况，而我们的选择是构造一种极限情况
采用极限情况时，要严谨地考虑能否达到这一极限情况，若部分可能的数据无法支持达到这种极限情况，就要单独构造新情况或改换思路
赛时我因此WA了一发
以上
*/