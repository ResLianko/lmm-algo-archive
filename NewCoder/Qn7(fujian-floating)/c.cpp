#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, m, p;
    std::cin >> n >> m >> p;
    
    double sn = 0, sm = 0, sp = 0;
    
    for (int i = 1; i <= n; i++) {
        double tp;
        std::cin >> tp;
        sn += tp;
    }
    
    for (int i = 1; i <= m; i++) {
        double tp;
        std::cin >> tp;
        sm += tp;
    }
    
    for (int i = 1; i <= p; i++) {
        double tp;
        std::cin >> tp;
        sp += tp;
    }
    
    //debug(sn)
    //debug(sm)
    //debug(sp)
    
    std::map<std::string, double> mp;
    mp["OC"] = sn;
    mp["KP"] = sm;
    mp["XW"] = sp;
    
    std::vector<double> ans(6, 0.0);
    
    double ave = (sn + sm + sp) / 3.0;

    std::string maxName, midName, minName;
    
    if (sn >= sm && sn >= sp) {
        maxName = "OC";
        if (sm >= sp) {
            midName = "KP";
            minName = "XW";
        } else {
            midName = "XW";
            minName = "KP";
        }
    } else if (sm >= sn && sm >= sp) {
        maxName = "KP";
        if (sn >= sp) {
            midName = "OC";
            minName = "XW";
        } else {
            midName = "XW";
            minName = "OC";
        }
    } else if (sp >= sn && sp >= sm) {
        maxName = "XW";
        if (sn >= sm) {
            midName = "OC";
            minName = "KP";
        } else {
            midName = "KP";
            minName = "OC";
        }
    }
    
    
    if ((mp[midName]) <= ave) {
        if ((maxName) == "OC") {
            ans[2] = ave - mp["KP"];
            ans[4] = ave - mp["XW"];
        }
        
        if ((maxName) == "KP") {
            ans[0] = ave - mp["OC"];
            ans[5] = ave - mp["XW"];
        }
        
        if ((maxName) == "XW") {
            ans[1] = ave - mp["OC"];
            ans[3] = ave - mp["KP"];
        }
    } else {
        if ((minName) == "OC") {
            ans[0] = mp["KP"] - ave;
            ans[1] = mp["XW"] - ave;
        }
        
        if ((minName) == "KP") {
            ans[2] = mp["OC"] - ave;
            ans[3] = mp["XW"] - ave;
        }
        
        if ((minName) == "XW") {
            ans[4] = mp["OC"] - ave;
            ans[5] = mp["KP"] - ave;
        }
    }
    
    
    std::cout << std::fixed << std::setprecision(8);//necessary
    
    for (int i = 0; i < 6; i++) {
        std::cout << std::abs(ans[i]) << " ";
    }
    
    
    
    std::cout << '\n';
    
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



