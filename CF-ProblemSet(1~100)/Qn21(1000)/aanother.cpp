#include <bits/stdc++.h>

#define ll long long

void solve() {
    ll n, m, a;
    std::cin >> n >> m >> a;
    ll p, q;

    p = std::ceil(1.0 * n / a);
    q = std::ceil(1.0 * m / a);

    std::cout << (p * q) << "\n";
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}

//注意1.0
/*
考虑
#include <bits/stdc++.h>

#define ll long long

int main()
{

    std::cout << (std::ceil(5 / 2)) << std::endl;  // 2
    std::cout << (std::ceil(1.0 * 5 / 2)) << std::endl;  // 3
    return 0;
}
*/
//速度与 another.cpp 持平