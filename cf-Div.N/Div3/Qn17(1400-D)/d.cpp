/*
题解中的掩码表示还是有些抽象
这里考虑用更为显式的递归分治来解决
*/

#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

ll xyToD(int n, int x, int y) {//递归函数
    if (n == 1) {
        int mapping[2][2] = {{1, 4}, {3, 2}};
        return mapping[x][y];
    }

    /*
    1 4
    3 2
    */

    /*
    全程注意到
    cell at the x-th row and y-th column;
    以及
    主函数已将x和y化为零基索引
    */

    ll half = 1 << (n - 1);// 2^(n-1)
    if (x < half && y < half) {//在左上块，则余块等效于无（小于是因为主函数里把x和y化为零基索引了）
        
        return xyToD(n - 1, x, y);//递归，化归到左上块

    } else if (x >= half && y >= half) {

        return half * half + xyToD(n - 1, x - half, y - half);

    } else if (x >= half && y < half) {

        return 2 * half * half + xyToD(n - 1, x - half, y);

    } else {
        return 3 * half * half + xyToD(n - 1, x, y - half);
    }
}

//由数值查询坐标，考虑返回两个返回值，进而考虑pair
std::pair<int, int> dToXY(int n, ll d) {//这里传入的参数是d本身
    //base case: 
    if (n == 1) {
        int mapping[4][2] = {{0, 0}, {1, 1}, {1, 0}, {0, 1}};
        return {mapping[d - 1][0], mapping[d - 1][1]};
    }

    ll half = 1 << (n - 1);
    if (d <= half * half) {
        /*
        使用 auto [x, y]，可以直接将返回的 std::pair 解构为两个变量 x 和 y
        类似Py的解包

        return {x, y} 
        返回一个包含 x 和 y 的 std::pair<int, int>
        */
        auto [x, y] = dToXY(n - 1, d);//递归发生在这里
        return {x, y};
    } else if (d <= 2 * half * half) {
        auto [x, y] = dToXY(n - 1, d - half * half);
        return {x + half, y + half};
    
    } else if (d <= 3 * half * half) {
        auto [x, y] = dToXY(n - 1, d - 2 * half * half);
        return {x + half, y};
    } else {
        auto [x, y] = dToXY(n - 1, d - 3 * half * half);
        return {x, y + half};
    }


}

void solve() {
    int n, q;
    std::cin >> n >> q;

    while (q--)
    {
        std::string mp;
        std::cin >> mp;

        if (mp == "->") {
            int x, y;
            std::cin >> x >> y;
            // 这里，将【一基索引】转换为【零基索引】，即从零开始
            x--; y--;// Convert to 0-based index

            std::cout << xyToD(n, x, y) << '\n';

        } else if (mp == "<-") {
            ll d;

            std::cin >> d;

            auto [x, y] = dToXY(n, d);
            std::cout << x + 1 << ' ' << y + 1 <<'\n';//转换为一基索引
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

/*
upd: RE
Probably, the solution is executed with error 'signed integer overflow' on the line 66
    } else if (d <= 2 * half * half) {
考虑必要的ll
*/