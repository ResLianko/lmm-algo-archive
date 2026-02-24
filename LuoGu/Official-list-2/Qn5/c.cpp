#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int i;
    std::cin >> i;
/*
    if (i == 1 || i == 0) {
        std::cout << "Today, I ate " << i << " apple.";
    } else {
        std::cout << "Today, I ate " << i << " apples.";
    }
*/


        //或写

    std::string p = std::to_string(i);

    if (i == 1 || i == 0) {
        std::cout << "Today, I ate " << p << " apple.";
    } else {
        std::cout << "Today, I ate " << p << " apples.";
    }

}


/*
不要写
    if (i == 1 || i == 0) {
        std::cout << "Today, I ate " + i + " apple.";
    } else {
        std::cout << "Today, I ate " + i + " apples.";
    }
这里不是 Python / Java

而且，py 好像也得 str 吧
*/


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