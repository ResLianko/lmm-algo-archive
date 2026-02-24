//又臭又长又弱智
//神人题目
//不过成熟的算竞选手应当能应对这样的东西

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

#define PI 3.141593

/*
void solve() {
    
}
*/


int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
/*
    while (t--) {
        solve();
    }
*/

    if (T == 1) {
        std::cout << "I love Luogu!";
    } else if (T == 2) {
        std::cout << 2 + 4 << " " << 10 - 2 - 4;
    } else if (T == 3) {
        std::cout << "3\n12\n2\n";
    } else if (T == 4) {
        double ans = (1.0 * 500 / 3);
        std::cout << std::setprecision(6);
        std::cout << ans << '\n';
    } else if (T == 5) {
        std::cout << 15 << '\n';
    } else if (T == 6) {
        double x = sqrt(117);
        std::cout << std::setprecision(6);
        std::cout << x << '\n';
    } else if (T == 7) {
        std::cout << "110\n90\n0\n";
    } else if (T == 8) {
        int r = 5;
        double c = 2.0 * PI * r;
        double s = 1.0 * PI * r * r;
        double v = (1.0 * 4 / 3) * (PI * r * r * r);
        std::cout << c << '\n' << s << '\n' << v;
    } else if (T == 9) {
        std::cout << 22 << '\n';
    } else if (T == 10) {
        std::cout << 9;
    } else if (T == 11) {
        double t = 1.0 * 100 / 3;
        std::cout << t;
    } else if (T == 12) {
        std::cout << 13 << '\n' << 'R';
    } else if (T == 13) {
        int r = 4;
        int R = 10;
        double v1 = ((1.0 * 4 / 3) * (PI * r * r * r));
        double v2 = ((1.0 * 4 / 3) * (PI * R * R * R));
        double v = v1 + v2;
        int ans = (int)(cbrt(v));
        std::cout << ans;
    } else if (T == 14) {
        std::cout << 50;
    }







    return 0;
}

//ac