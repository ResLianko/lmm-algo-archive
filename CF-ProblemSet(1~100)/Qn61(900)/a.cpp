/*
#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int X, Y, K;
    std::cin >> X >> Y >> K;

    int Ax, Ay, Bx, By, Cx, Cy, Dx, Dy;

    //先处理铅锤情况
    if (K <= X && K <= Y) {
        Ax = 0; Ay = 0;
        Bx = K; By = 0;
        Cx = 0; Cy = 0;
        Dx = 0; Dy = K;

        std::cout << Ax << " " << Ay << " " << Bx << " " << By << '\n';
        std::cout << Cx << " " << Cy << " " << Dx << " " << Dy << '\n';
        return;
    }

    //非铅锤
    //考虑，不妨固定A、C于左、右下角，再brute force
    Ax = 0; Ay = 0;
    Cx = X; Cy = 0;

    int K2 = K * K;

    for (size_t i = 0; i < count; i++)
    {
        //give up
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
    
*/

/*
这题是纯math和思维，考虑brute force的话，一开始方向就错了

题解叽里呱啦说了一堆，总之
#include<bits/stdc++.h>
using namespace std;
 
int main() {
	int t; cin >> t;
	while (t--) {
		int X, Y, K;
		cin >> X >> Y >> K;
		int M = min(X, Y);
		cout << "0 0 " << M << " " << M << endl;
		cout << "0 " << M << " " << M << " 0" << endl;
	}
}

这个构造[m]显然满足除了（(AB >= K) && (CD >= K)）以外的所有条件
这意味着我们只需证明AB>=K必然成立

而对于K的限制只有两点，
    一是数据范围
    二是有解性
        （Additional constraint on the input: 
            the values of X, Y, and K are chosen in such a way that 
            the answer exists.）

即，在有解的前提下，AB>=K必然成立

Proof.
    由题设知道，该题有解
    于是讨论：
        1）该解就是[m]解，即唯一解
            那么，显见[m]解合法
        2）该解是异于[m]解的解：
            注意到对称性和垂直的要求，从几何上很容易看出
            另解要么两线段都<=(√2)M
            要么一条<=一条>=
            即，至少一条<=(√2)M，而不可能都>(√2)M （若都大于，将突破题设的矩形限制，而这是不允许的）

            此时，<=(√2)M的线段>=K
            当然有(√2)M>=K，即AB>=K
                                             Q.E.D.
*/

#include<bits/stdc++.h>
int main() {
	int t; std::cin >> t;
	while (t--) {
		int X, Y, K; std::cin >> X >> Y >> K; int M = std::min(X, Y);
		std::cout << "0 0 " << M << " " << M << '\n' << "0 " << M << " " << M << " 0" << '\n';
	}
    return 0;
}