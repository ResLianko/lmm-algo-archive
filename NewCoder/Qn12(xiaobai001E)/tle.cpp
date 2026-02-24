//虽然TLE了，但是还是有一些tricks值得注意，见注释

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    scanf("%d", &n);
    
    std::set<ll> s;
    while (n--) {
        ll tp;
        scanf("%lld", &tp);
        s.insert(tp);
    }
    
    ll cnt = 0LL;
    
    int types = s.size();
    if (types == 1) {
        printf("0\n");
        return;
    }
    
    while (types != 1) {
        std::set<ll> tp;//【set无法修改元素】，若通过先erase再insert来修改，也会出问题，因为下面在【遍历】
                        //所以考虑用【临时set】，【遍历结束后再更新set】
        for (auto it = s.rbegin(); it != s.rend(); it++) {//反向迭代器
            if (types >= *it) {
                tp.insert(0LL);
                break;
            } else {
                tp.insert((*it) - types);
            }
        }
        
        cnt++;
        
        s = tp;
        
        types = s.size();
    }
    
    printf("%lld\n", cnt);
    
}



int main() {

    solve();
    
    return 0;
}

//这是一个完全的暴力模拟，tle了也不奇怪，正解见s.cpp