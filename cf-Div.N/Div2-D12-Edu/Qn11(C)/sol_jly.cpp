//这是 Jiangly 的代码

#include <bits/stdc++.h>
 
using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;
 
using i128 = __int128;
using u128 = unsigned __int128;
 
void solve() {
    int n;
    std::cin >> n;
    
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());
    a.push_back(2E9); //在向量a的末尾添加一个非常大的值 2E9 即 2 * 10^9    这通常是为了简化边界条件的处理
    
    int state = 0;
    int cur = 0; //current
    int cnt = 0;
    for (auto x : a) {//auto可用int
        while (cur < x) {
            if (state == 0) {
                if (cnt >= 4) {
                    std::cout << "Yes\n";
                    return;
                }
                if (cnt >= 2) {
                    state = 1;
                }
            } else if (state == 1) {
                if (cnt >= 2) {
                    std::cout << "Yes\n";
                    return;
                }
                if (cnt == 0) {
                    state = 0;
                }
            }
            cnt = 0;
            cur++;
            if (state == 0) {
                cur = x;
            }
        }
        cnt++;
    }
    std::cout << "No\n";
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

//状态机，也不是非常好懂