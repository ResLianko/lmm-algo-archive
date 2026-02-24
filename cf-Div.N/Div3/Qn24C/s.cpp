//模拟即可

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<int> h(n + 1);
    std::set<int> H;
    for (int i = 1; i <= n; i++) {
        std::cin >> h[i];
        H.insert(h[i]);
    }

    int inith = h[k];

    if (n == 1) {
        std::cout << "YES\n";
        return;
    }

    int sw, curh;
    bool dao = false;
    for (int it : H) {
        //debug(it)
        //debug(sw)
        //debug(curh)
        if (it == inith) {
            sw = 1;
            curh = inith;
            dao = true;
        } else {
            if (dao == false) {
                continue;
            }
            if ((it - curh) > (curh - sw + 1)) {
                std::cout << "NO\n";
                return;
            }
            if (sw > curh) {
                std::cout << "NO\n";
                return;
            }

            //【】【】【】
            sw += (it - curh);
            curh = it;
            //【】【】【】

            /*
            赛时上面两行写反了，罚了3发

            【】【】【】【】【】
                务必注意，在将若干原数据【更新】到新状态、新值时
                要关注它们之间是否有【依赖】关系
            
                譬如上面，
                    sw += (it - curh);
                    curh = it;
                sw的更新要用到上一状态的curh
                如果写
                    curh = it;
                    sw += (it - curh);
                curh就会变成新的curh，从而使sw的更新出错
            

            【】【】【】【】【】
            */

            if (sw > curh) {
                std::cout << "NO\n";
                return;
            }
        }
    }

    std::cout << "YES\n";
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