#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

int mat[505][505];

void solve() {
    int n;
    std::cin >> n;

    //考虑向右，顺时针绕

    int tp = std::ceil(1.0 * n / 2);    //  O--------------> y
    int x = tp, y = tp;                 //  |
                                        //  |
    int curNum = 1;                     //  |
    mat[x][y] = 0;                      //  |
                                        //  V
    int dx = 0, dy = 1;                 //  
                                        //  x
    int maxSteps = 1;

    while (curNum < n * n) {
        for (int i = 1; i <= maxSteps; i++)
        {
            x += dx;
            y += dy;
            mat[x][y] = curNum;

            curNum++;
        }

        std::swap(dx, dy);
        dy = -dy;

      //if (dy == 0) {
        if (dx == 0) {                 //注意，先走一段，再变向，再判断要不要增大最大步数
            maxSteps++;
        }
        
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            std::cout << mat[i][j] << " ";
        }
        std::cout << '\n';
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

//这题的严格证明我完全没有头绪，guess的是从内到外，零开始，螺旋向外，这是基于greedy的想法
//但是某处出了问题，所以终究没有实现

//p.s.题意是n*n的方阵填数（0 ~ n^2-1），要所有子矩形块（未必方阵，可以是矩形，可以是单个元素）MEX之和最大

/*
        6  7  8  
        5  0  1  
        4  3  2 




        6  7  8  9 
        5  0  1  10
        4  3  2  11
        15 14 13 12

...

（示意图）
*/

//upd: 改一个字符就过了。。。功亏一篑
//不过长期进步过程中某场差点过第XX题倒也正常，我之前有几场d2也差点2题来着，而后来能相对稳定地处理2题（而非极其费力而不稳定）

/*
upd2: 
让我们再梳理一下题意
    n * n 的方阵，0 ~ n^2 - 1 填数，求如何填使得所有子矩阵的MEX的和最大

0开始螺旋向外是一个解，而且我们确信还有其他类型的解

据我一个同学的思路：
    考虑每个格子会为多少个子矩阵所共用
    记公用次数为权值
    按照权值排序，再按数字大小依次填入必定最优

那么，接下来，从数学上严格化证明的思路就很明晰了

    W(i, j) = i * j * (n - i + 1) * (n - j + 1)

该权值计算公式由向四个方向延伸的子矩阵数量给出

下面，只需考察该权值（二元）函数在何处取得最大值，并且，单调性如何
    W(x, y) = xy(m-x)(m-y)
而这只需求诸暴力的多元微积分方法，或其他初等技巧性分析



另外，题目指出子矩阵数量为

    (n*(n+1) / 2) ^ 2

为证明此，我们直接证明更一般的情形：



Proof.
考虑一个m*n的矩阵
子矩阵由且仅由左上角元素和右下角元素决定

左上角元素当然可以随便选取，
共m*n种可能

对任意一个左上角元素(i, j)，
右下角元素的ij索引都对应不小于（>=）左上ij索引
因此，有(m-i+1)(n-j+1)种选择

于是，结果是

Sigma(i=1~m) Sigma(j=1~n) (m-i+1)(n-j+1)

注意到内层Sigma求和时，不含j的因子视为常数，我们得到

Sigma(i=1~m) (m-i+1) * Sigma(j=1~n) (n-j+1)

= Sigma(i=1~m) i * Sigma(j=1~n) j
= [m(m+1)/2] * [n(n+1)/2]

对于方阵，只须置m亦为n，有
    (n*(n+1) / 2) ^ 2

                                        证毕





*/