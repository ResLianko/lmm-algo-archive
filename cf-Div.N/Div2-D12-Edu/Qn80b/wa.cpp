#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<std::string> v(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> v[i];
    }

    std::string s = "";

    std::vector<ll> range_mn;

    ll idx;

    ll m = n;

    while (true) {
        std::string mn = "~";
        for (ll i = 0; i < m; i++) {
            mn = std::min(mn, v[i]);
        }
        for (ll i = 0; i < m; i++) {
            if (v[i] == mn) {
                idx = i;
                m = i;
                range_mn.push_back(idx);

                if (idx == 0) {
                    ll sz = range_mn.size();
                    if (sz == 1) {
                        for (ll j = 0; j < n; j++) {
                            if (v[j] == v[range_mn[0]]) {
                                s = v[j] + s;
                            } else {
                                s = s + v[j];
                            }
                        }
                    } else {
                        std::reverse(range_mn.begin(), range_mn.end());

                        for (ll k = 1; k < sz; k++) {
                            //std::string tp = "";
                            ll f = range_mn[k - 1], g = range_mn[k];
                            for (ll j = f; j < g; j++) {
                                if (v[j] == v[range_mn[k - 1]]) {
                                    //tp = v[j] + tp;
                                    s = v[j] + s;
                                } else {
                                    //tp = tp + v[j];
                                    s = s + v[j];
                                }
                            }
                            //s = tp + s;
                        }

                        //std::string tp = "";
                        for (ll j = range_mn[sz - 1]; j < n; j++) {
                            
                            if (v[j] == v[range_mn[sz - 1]]) {
                                //tp = v[j] + tp;
                                s = v[j] + s;
                            } else {
                                //tp = tp + v[j];
                                s = s + v[j];
                            }
                        }
                        //s = tp + s;
                    }

                    std::cout << s << '\n';
                    return;
                }

                break;
            }
        }
    }




}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}