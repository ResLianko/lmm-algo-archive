#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

const ll MXN = 200001;

std::vector<std::vector<ll>> facs(MXN);

//预处理所有数的非 1 因子
void pre() {
    for (ll i = 2; i < MXN; i++) {
        for (ll j = i; j < MXN; j += i) {
            facs[j].push_back(i);
        }
    }
}

// // 只须考虑素因子
// void pre() {
//     for (ll i = 2; i < MXN; i++) {
//         if (facs[i].empty()) {
//             for (ll j = i; j < MXN; j += i) {
//                 facs[j].push_back(i);
//             }
//         }
//     }
// }
// // 埃筛

std::vector<ll> freq(MXN);  // 记录(当前前缀中)每个因子出现的次数
std::vector<ll> cnt(MXN);  // 记录每个出现次数有多少个因子

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    for (ll i = 0; i <= n; i++) {
        freq[i] = cnt[i] = 0;
    }

    std::set<ll> nonZero;  // 存储所有 cnt[x] > 0 的 x （存次数）

    ll curMx = 0;

    for (ll i = 0; i < n; i++) {
        for (ll d : facs[a[i]]) {
            ll old_freq_of_d = freq[d];

            freq[d]++;

            if (old_freq_of_d > 0) {
                cnt[old_freq_of_d]--;

                //@@@
                if (cnt[old_freq_of_d] == 0) {
                    nonZero.erase(old_freq_of_d);
                }
                //@@@

                cnt[old_freq_of_d + 1]++;
            } else {
                cnt[old_freq_of_d + 1]++;
            }

            if (cnt[old_freq_of_d + 1] == 1) {
                nonZero.insert(old_freq_of_d + 1);
            }

            curMx = std::max(curMx, freq[d]);
        }

        ll ans;

        if (curMx < (i + 1)) {
            ans = curMx;
        } else {
            // ans = i;
            // while (ans > 0 && cnt[ans] == 0) {
            //     ans--;
            // }

            /*
            kuso!!!

            预处理的复杂度并不是错的，
            而且现代 cf 没有卡常的风气，
            因此我最怀疑是这里

            【】ans = i;
            【】while (ans > 0 && cnt[ans] == 0) {
            【】    ans--;
            【】}

            这一手，最坏情形下似乎会退化到平方复杂度
            考虑用数据结构优化
            */

            auto it = nonZero.lower_bound(i + 1);
            if (it == nonZero.begin()) {
                ans = 0;
            } else {
                ans = *(--it);
            }
        }

        std::cout << ans << ' ';
    }

    std::cout << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    pre();

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}