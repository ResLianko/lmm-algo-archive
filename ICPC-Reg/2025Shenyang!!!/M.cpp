#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

//using ll = long long;

using ll = int;

/*
考虑到输入规模是 8 ，我们不妨构造一个阶乘复杂度的解
*/

// double getPb(ll f, ll g, std::vector<ll>& a, std::vector<ll>& b, std::vector<ll>& p) {
double getPb(ll f, ll g, std::vector<ll>& a, std::vector<ll>& b, std::vector<ll>& p) {//idx -> pbblt
    if (p[f] < p[g]) {
        double xx = a[f];
        double yy = b[g];
        return (1.0 * xx / (xx + yy));
    } else {
        double xx = b[f];
        double yy = a[g];
        return (1.0 * xx / (xx + yy));
    }
}

void solve() {
    std::vector<ll> a(9);
    std::vector<ll> b(9);

    for (ll i = 1; i <= 8; i++) {
        std::cin >> a[i] >> b[i];
    }

    std::vector<ll> p = {0, 1, 2, 3, 4, 5, 6, 7, 8};// idx -> seed

    double pb = 0.0;



    do {
        std::vector<ll> SeedToIdx(9);
        for (ll i = 1; i <= 8; i++) {
            SeedToIdx[p[i]] = i;
        }



        // double x = a[p[1]];

        // double pbWinRd1 = 1.0 * (1.0 * x / (x + b[p[2]]));

        // double p3w = 1.0 * (1.0 * a[p[3]] / (a[p[3]] + b[p[4]]));
        // double p4w = 1.0 * (1.0 * b[p[4]] / (a[p[3]] + b[p[4]]));

        // double pbWinRd2 = p3w * (1.0 * x / (x + b[p[3]])) + p4w * (1.0 * x / (x + b[p[4]]));



        // double p5w1 = getPb(5, 6, a, b, p);
        // double p6w1 = getPb(6, 5, a, b, p);
        // double p7w1 = getPb(7, 8, a, b, p);
        // double p8w1 = getPb(8, 7, a, b, p);

        // double p5w2 = p5w1 * p7w1 * getPb(5, 7, a, b, p) + p5w1 * p8w1 * getPb(5, 8, a, b, p);
        // double p6w2 = p6w1 * p7w1 * getPb(6, 7, a, b, p) + p6w1 * p8w1 * getPb(6, 8, a, b, p);
        // double p7w2 = p7w1 * p5w1 * getPb(7, 5, a, b, p) + p7w1 * p6w1 * getPb(7, 6, a, b, p);
        // double p8w2 = p8w1 * p5w1 * getPb(8, 5, a, b, p) + p8w1 * p6w1 * getPb(8, 6, a, b, p);

        // double pbWinRd3 = p5w2 * getPb(1, 5, a, b, p) + p6w2 * getPb(1, 6, a, b, p) + p7w2 * getPb(1, 7, a, b, p) + p8w2 * getPb(1, 8, a, b, p);

        // pb = std::max(pb, pbWinRd1 * pbWinRd2 * pbWinRd3);



    // } while (std::next_permutation(++p.begin(), p.end()));
    } while (std::next_permutation(p.begin() + 1, p.end()));

    std::cout << std::fixed << std::setprecision(12) << pb << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}

/*
10 80
20 70
30 60
40 50
50 40
60 30
70 20
80 10
*/