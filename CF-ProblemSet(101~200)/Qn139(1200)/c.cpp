#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    /*
    容易发现，good即要求数组至多只有一个峰
    甚至不妨说，有且仅有一个峰，这取决于我们对峰的定义

    因此，只须反向遍历，从第二个峰（的右谷）开始（不含），往前的元素都要删除
    若第二个峰始终没有出现，则答案为0
    */

    int n;
    std::cin >> n;

    std::vector<int> a(n);
    //std::vector<int> state(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    if (n == 1 || n == 2) {
        std::cout << "0\n";
        return;
    }

    //bool foundDe = false;
    //for (int i = n - 2; i >= 0; i--) {
    //    if (a[i - 1] > a[i]) {
    //        state[i] = 1;
    //    } else if (a[i - 1] < a[i]) {
    //        state[i] = -1;
    //        foundDe = true;
    //    } else {
    //        state = 0;
    //    }
    //}
    
    //如果反向观察时，发现某个严格减状态后面存在严格增状态
    //我们就认为其不是单峰的，并导出答案

    //if (foundDe == false) {
    //    std::cout << "0\n";
    //    return;
    //}
    
    bool foundDe = false;
    for (int i = n - 1; i >= 1; i--) {
        if (a[i - 1] > a[i]) {
            if (foundDe == true) {
                std::cout << i << '\n';
                return;
            }
        } else if (a[i - 1] < a[i]) {
            foundDe = true;
        }// else {
            
        //}
    }

    std::cout << "0\n";
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}