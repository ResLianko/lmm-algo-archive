#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

void solve() {
    ll n;
    std::cin >> n;

    bool hvou = false, hvji = false;

    std::vector<ll> ji, ou;
    for (ll i = 1; i <= n; i++) {
        ll p;
        std::cin >> p;

        if (p % 2 == 0) {
            ou.push_back(p);
            hvou = true;
        } else {
            ji.push_back(p);
            hvji = true;
        }
    }

    ll oulen = ou.size();
    ll jilen = ji.size();

    std::sort(ou.begin(), ou.end(), std::greater<ll>());
    std::sort(ji.begin(), ji.end(), std::greater<ll>());

    if (!hvou) {
        for (ll i = 1; i <= n; i++) {
            if (i % 2 == 0) {
                std::cout << 0 << ' ';
            } else {
                std::cout << ji[0] << ' ';
            }
        }
        std::cout << '\n';
        return;
    }

    if (!hvji) {
        for (ll i = 1; i <= n; i++) {
            std::cout << 0 << ' ';
        }
        std::cout << '\n';
        return;
    }



    std::vector<ll> pfou(oulen, 0);
    for (ll i = 0; i < oulen; i++) {
        if (i == 0) {
            pfou[i] = ou[0];
        } else {
            pfou[i] = pfou[i - 1] + ou[i];
        }
    }

    ll mnou = ou[oulen - 1];

    for (ll k = 1; k <= n; k++) {
        if (k == 1) {
            std::cout << (ji[0]) << ' ';
            continue;
        }

        if (k <= (1LL + oulen)) {
            std::cout << (ji[0] + pfou[k - 2]) << ' ';
        } else {
            ll dt = k - 1 - oulen;

            if (dt % 2 == 0) {
                std::cout << (ji[0] + pfou[oulen - 1]) << ' ';
            } else {
                if ((k == n) && (jilen % 2 == 0)) {
                    std::cout << 0 << ' ';
                } else {
                    std::cout << (ji[0] + pfou[oulen - 1] - mnou) << ' ';
                }
            }
        }
    }

    std::cout << '\n';
}








//also useless

// void solve() {
//     ll n;
//     std::cin >> n;

//     bool hvou = false, hvji = false;

//     std::vector<ll> ji, ou;
//     for (ll i = 1; i <= n; i++) {
//         ll p;
//         std::cin >> p;

//         if (p % 2 == 0) {
//             ou.push_back(p);
//             hvou = true;
//         } else {
//             ji.push_back(p);
//             hvji = true;
//         }
//     }

//     ll oulen = ou.size();
//     ll jilen = ji.size();

//     std::sort(ou.begin(), ou.end(), std::greater<ll>());
//     std::sort(ji.begin(), ji.end(), std::greater<ll>());

//     if (!hvou) {
//         for (ll i = 1; i <= n; i++) {
//             if (i % 2 == 0) {
//                 std::cout << 0 << ' ';
//             } else {
//                 std::cout << ji[0] << ' ';
//             }
//         }
//         std::cout << '\n';
//         return;
//     }

//     if (!hvji) {
//         for (ll i = 1; i <= n; i++) {
//             std::cout << 0 << ' ';
//         }
//         std::cout << '\n';
//         return;
//     }

//     std::vector<ll> pfou(oulen, 0);
//     for (ll i = 0; i < oulen; i++) {
//         if (i == 0) {
//             pfou[i] = ou[0];
//         } else {
//             pfou[i] = pfou[i - 1] + ou[i];
//         }
//     }

//     for (ll k = 1; k <= n; k++) {
//         if (k % 2 == 0) {
//             if (oulen >= (k - 1)) {
//                 std::cout << (ji[0] + pfou[k - 2]) << ' ';
//             } else {
//                 if (k == n) {
//                     if (oulen % 2 == 0) {
//                         std::cout << 0 << ' ';
//                     } else {
//                         std::cout << (ji[0] + pfou[oulen - 1]) << ' ';
//                     }
//                 } else {
//                     std::cout << (ji[0] + pfou[oulen - 1]) << ' ';
//                 }
//             }
//         } else if (k % 2 == 1) {
//             if (k == 1) {
//                 std::cout << (ji[0]) << ' ';
//                 continue;
//             }

//             if (oulen >= (k - 1)) {
//                 std::cout << (ji[0] + pfou[k - 2]) << ' ';
//             } else {
//                 if (k == n) {
//                     if (oulen % 2 == 0) {
//                         std::cout << (ji[0] + pfou[oulen - 1]) << ' ';
//                     } else {
//                         std::cout << 0 << ' ';
//                     }
//                 } else {
//                     std::cout << (ji[0] + pfou[oulen - 1]) << ' ';
//                 }
//             }
//         }
//     }




// //useless:


//     //ll s = 0;

//     // for (ll k = 1; k <= n; k++) {
//         //if (k == 1) {
//         //    s += ji[0];
//         //    std::cout << s << ' ';
//         //} else {
//         //    if (k <= (1LL + oulen)) {
//         //        s += (ou[k - 2]);
//         //        std::cout << s << ' ';
//             // } else {
//             //     ll dt = k - (1LL + oulen);
//             //     if (dt % 2 == 0) {
//             //         std::cout << s << ' ';
//             //     } else {
//                     // ll dtx, kx;
//                     // if (dt % 2 == 0) {
//                     //     dtx = 0;
//                     // } else {
//                     //     dtx = 1;
//                     // }
//                     // if (k % 2 == 0) {
//                     //     kx = 0;
//                     // } else {
//                     //     kx = 1;
//                     // }

//                     // bool cntOuJi;

//                     // if (dtx == kx) {
//                     //     cntOuJi = true;
//                     // } else {
//                     //     cntOuJi = false;
//                     // }

//             //         if (k % 2 == 0) {
//             //             std::cout << () << ' ';
//             //         } else {

//             //         }
//             //     }
//             // }
//     //     }
//     // }

//     std::cout << '\n';
// }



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