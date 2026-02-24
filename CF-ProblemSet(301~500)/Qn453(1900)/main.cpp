#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, v;
    std::cin >> n >> v;

    std::vector<std::pair<ll, ll>> a1, a2;//v-idx

    for (ll i = 1; i <= n; i++) {
        ll t, p;
        std::cin >> t >> p;

        if (t == 1) {
            a1.push_back({p, i});
        } else {
            a2.push_back({p, i});
        }
    }

    ll sz1 = a1.size();
    ll sz2 = a2.size();

    std::sort(a1.begin(), a1.end(), [](std::pair<ll, ll> &a, std::pair<ll, ll> &b) {
        if (a.first > b.first) {
            return true;
        }
        if (a.first < b.first) {
            return false;
        }
        return (a.second > b.second);
    });
    std::sort(a2.begin(), a2.end(), [](std::pair<ll, ll> &a, std::pair<ll, ll> &b) {
        if (a.first > b.first) {
            return true;
        }
        if (a.first < b.first) {
            return false;
        }
        return (a.second > b.second);
    });

    ll ptr1 = 0, ptr2 = 0;

    ll vv = 0;

    ll ans = 0;
    std::vector<ll> seq;

    while (true) {
        if (ptr1 == sz1 && ptr2 == sz2) {
            break;
        }

        if (ptr2 == sz2) {//res1
            if (vv + 1 <= v) {
                ans += a1[ptr1].first;
                seq.push_back(a1[ptr1].second);
                ptr1++;
                vv += 1;
            } else {
                break;
            }
            continue;
        }

        if (ptr1 == sz1) {//res2
            if (vv + 2 <= v) {
                ans += a2[ptr2].first;
                seq.push_back(a2[ptr2].second);
                ptr2++;
                vv += 2;
            } else {
                break;
            }
            continue;
        }

        //both res

        if (vv + 1LL == v) {
            ans += a1[ptr1].first;
            
            seq.push_back(a1[ptr1].second);
            ptr1++;
            vv += 1;
        } else if (vv + 2 == v) {
            if (ptr1 == sz1 - 1) {
                if (a1[ptr1].first > a2[ptr2].first) {
                    ans += a1[ptr1].first;
                    seq.push_back(a1[ptr1].second);
                    ptr1++;
                    vv += 1;
                } else {
                    ans += a2[ptr2].first;
                    
                    seq.push_back(a2[ptr2].second);
                    ptr2++;
                    vv += 2;
                }
            } else {

                //if ((2LL * a1[ptr1].first > a2[ptr2].first)) {
                if ((a1[ptr1].first + a1[ptr1 + 1].first > a2[ptr2].first)) {
                    ans += a1[ptr1].first;
                    
                    seq.push_back(a1[ptr1].second);
                    ptr1++;
                    vv += 1;
                } else {
                    ans += a2[ptr2].first;
                    
                    seq.push_back(a2[ptr2].second);
                    ptr2++;
                    vv += 2;
                }


            }
        } else if (vv + 2 < v) {

            if (ptr1 == sz1 - 1) {
                if (a1[ptr1].first > a2[ptr2].first) {
                    ans += a1[ptr1].first;
                    seq.push_back(a1[ptr1].second);
                    ptr1++;
                    vv += 1;
                } else {
                    ans += a2[ptr2].first;
                    
                    seq.push_back(a2[ptr2].second);
                    ptr2++;
                    vv += 2;
                }
            } else {

                //if ((2LL * a1[ptr1].first > a2[ptr2].first)) {
                if ((a1[ptr1].first + a1[ptr1 + 1].first > a2[ptr2].first)) {
                    ans += a1[ptr1].first;
                    
                    seq.push_back(a1[ptr1].second);
                    ptr1++;
                    vv += 1;
                } else {
                    ans += a2[ptr2].first;
                    
                    seq.push_back(a2[ptr2].second);
                    ptr2++;
                    vv += 2;
                }


            }
        } else {
            break;
        }


/*
10 10
1 14 1+
2 15 2+
2 11 3
2 12 4+
2 9 5
1 14 6+
2 15 7+
1 9 8+
2 11 9
2 6 10
*/


        // if (vv + 2 <= v) {
        //     if ((2LL * a1[ptr1].first >= a2[ptr2].first)) {
        //         ans += a1[ptr1].first;
                
        //         seq.push_back(a1[ptr1].second);
        //         ptr1++;
        //         vv += 1;
        //     } else {
        //         ans += a2[ptr2].first;
                
        //         seq.push_back(a2[ptr2].second);
        //         ptr2++;
        //         vv += 2;
        //     }
        // } else if (vv + 1 <= v) {
        //     ans += a1[ptr1].first;
            
        //     seq.push_back(a1[ptr1].second);
        //     ptr1++;
        //     vv += 1;
        // } else {
        //     break;
        // }

    }

    std::cout << ans << '\n';
    for (auto it : seq) {
        std::cout << it << ' ';
    }
    std::cout << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}