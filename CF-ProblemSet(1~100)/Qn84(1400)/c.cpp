//side-adjacent 侧边相邻

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int c0, c1;
    std::cin >> c0 >> c1;

    //greedy

    /*
    int p11 = m / 2;
    int p0 = n;

    int p = std::min(p11, p0);


    int res1 = m - (p * 2);
    int res0 = n - p;

    if (res1 == 0 || res1 == 1) {
        if (res0 == 0) {
            while (p--) {
                std::cout << "110";
            }

            while (res1--) {
                std::cout << "1";
            }
        } else if (res0 == 1) {
            while (p--) {
                std::cout << "011";
            }
            std::cout << "0";
            while (res1--) {
                std::cout << "1";
            }
        } else if (res0 == 2) {
            if (res1 == 0) {
                std::cout << "-1";
            } else {
                while (p--) {
                    std::cout << "011";
                }

                std::cout << "010";
            }
        } else { // > 2
            std::cout << "-1";
        }


        

        return;
    }

    if (res0 == 0) {


        if (res1 <= 2) {
            while (p--) {
                std::cout << "110";
            }

            while (res1--) {
                std::cout << "1";
            }
        } else {
            std::cout << "-1";
        }

        return;
    }

    */

    //greedy错了

    //greedy2
    //考虑极端情况
    if (c1 > (2 * c0 + 2)) {
        std::cout << "-1\n";
        return;
    }

    if (c0 >= (c1 + 2)) {
        std::cout << "-1\n";
        return;
    }

    if (c1 >= (2 * c0)) {
        int c0cp = c0;
        while (c0--) {
            std::cout << "110";
        }

        int tp = c1 - 2 * c0cp;
        while (tp--) {
            std::cout << "1";
        }
        return;
    }

    if (c0 >= c1) {
        int c1cp = c1;
        while (c1--) {
            std::cout << "01";
        }

        int tp = c0 - c1cp;
        while (tp--) {
            std::cout << "0";
        }
        return;
    }


    while (c1 > (c0 + 1)) {
        std::cout << "110";
        c1 -= 2;
        c0--;
    }

    if (c1 == (c0 + 1)) {
        while (c0--) {
            std::cout << "10";
        }
        std::cout << "1";
    }
    
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

//AC
//不错
//主要思想是
/*
考虑极端情形下二者的大致比例
头脑清醒地对极端况作定量的特判，处理掉无解况
再进一步特判，对两端的性质不好的有解况作特判，处理掉
最后剩下的都是性质良好的有解况
为找到一个两模式的平衡点，一直取一种模式，直到符合另一种模式的条件，再让另一种模式接手余下的部分
*/