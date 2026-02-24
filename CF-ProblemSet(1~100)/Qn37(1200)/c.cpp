#include <bits/stdc++.h>

#define ll long long

void solve() {
    int a, b;
    std::cin >> a >> b;

    int p = b - 605;
    int q = 3 * a - 2 * b + 605;

    std::cout << 3 << "\n";
    std::cout << p << " " << b << " " << q << "\n";
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    solve();
    
    
    return 0;
}

//AC
//不错的思路，很数学，很分析，很完备
//b b 3a-2b是一个更直接的答案