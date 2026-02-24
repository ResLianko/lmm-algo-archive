#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::vector<int> a(4);
    for (int i = 0; i < 4; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());

    std::cout << (a[3] - a[0]) << ' ' << (a[3] - a[1]) << ' ' << (a[3] - a[2]) << '\n';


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

//这里用数组&排序，我觉得还有那么一点妙，
//这就使得不同地位的元素被区分开来，便于访问