//B D E

//B 签到
#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll s = 0, m = 0, l = 0;

    for (ll i = 0; i < n; i++) {
        char it;
        ll cnt;
        std::cin >> it >> cnt;

        if (it == 'S') {
            s += cnt;
        } else if (it == 'M') {
            m += cnt;
        } else if (it == 'L') {
            l += cnt;
        }
    }

    ll ans = 0;

    ans += ((s + 6 - 1) / 6);
    ans += ((m + 8 - 1) / 8);
    ans += ((l + 12 - 1) / 12);

    std::cout << ans << '\n';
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

//D
//看出模拟的次数上界可以接受，然后暴力（O(n^4), n == 100）
#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<std::vector<int>> g(n + 1, std::vector<int>(n + 1, 100));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            std::cin >> g[i][j];
        }
    }

    int m = n * (n + 1) / 2;

    for (int p = 1; p <= m; p++) {

        int cntDt = 0;

        for (int i = 1; i < n; i++) {
            for (int j = 1; j <= i; j++) {
                int cnt = 0;
                bool p1 = false, p2 = false, p3 = false;

                if (g[i][j] != 100) {
                    p1 = true;
                    cnt++;
                }
                if (g[i + 1][j] != 100) {
                    p2 = true;
                    cnt++;
                }
                if (g[i + 1][j + 1] != 100) {
                    p3 = true;
                    cnt++;
                }

                if (cnt <= 1) {
                    continue;
                } else if (cnt == 2) {
                    if (p1 == false) {
                        g[i][j] = g[i + 1][j] + g[i + 1][j + 1];
                        if (g[i][j] > 99 || g[i][j] < -99) {
                            std::cout << "no solution\n";
                            return;
                        }
                        cntDt++;
                    } else if (p2 == false) {
                        g[i + 1][j] = g[i][j] - g[i + 1][j + 1];
                        if (g[i + 1][j] > 99 || g[i + 1][j] < -99) {
                            std::cout << "no solution\n";
                            return;
                        }
                        cntDt++;
                    } else if (p3 == false) {
                        g[i + 1][j + 1] = g[i][j] - g[i + 1][j];
                        if (g[i + 1][j + 1] > 99 || g[i + 1][j + 1] < -99) {
                            std::cout << "no solution\n";
                            return;
                        }
                        cntDt++;
                    }
                } else {
                    if (g[i][j] > 99 || g[i][j] < -99 || g[i + 1][j] > 99 || g[i + 1][j] < -99 || g[i + 1][j + 1] > 99 || g[i + 1][j + 1] < -99) {
                        if (g[i + 1][j + 1] > 99 || g[i + 1][j + 1] < -99) {
                            std::cout << "no solution\n";
                            return;
                        }
                    }
                    if (g[i][j] != (g[i + 1][j] + g[i + 1][j + 1])) {
                            std::cout << "no solution\n";
                            return;
                    }
                }
            }
        }

        if (cntDt == 0) {
            break;
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (g[i][j] == 100) {
                std::cout << "ambiguous\n";
                return;
            }
        }
    }

    std::cout << "solvable\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            std::cout << g[i][j] << ' ';
        }
        std::cout << '\n';
    }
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

//E
//有点难写，通过一点数学技巧把数据和关系解析出来，然后建图，dfs执行树形dp
#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

int n;
char t;

int curIdx = 0;

std::vector<int> cntLvs;//1-based


std::vector<int> tp;


std::vector<int> costToTrue(100010);
std::vector<int> costToFalse(100010);

std::vector<std::vector<int>> g(100010);

std::vector<bool> val(100010);

int cntNxt;



void dfs(int u, int p) {

    for (int v : g[u]) {
        dfs(v, u);
    }
    
    if (tp[u] == -1 || tp[u] == -2) {
        if (tp[u] == -1) {
            val[u] = true;
        } else if (tp[u] == -2) {
            val[u] = false;
        }

        return;
    }

    if (tp[u] == 1) {//A

        val[u] = true;
        for (int v : g[u]) {
            if (!val[v]) {
                val[u] = false;
                break;
            }
        }

        int subTrueSig = 0;
        int subFalseMin = 1e9;

        for (int v : g[u]) {
            subTrueSig += costToTrue[v];
            subFalseMin = std::min(subFalseMin, costToFalse[v]);
        }

        costToTrue[u] = subTrueSig;
        costToFalse[u] = subFalseMin;
    } else if (tp[u] == 2) {//O

        val[u] = false;
        for (int v : g[u]) {
            if (val[v]) {
                val[u] = true;
                break;
            }
        }

        int subTrueMin = 1e9;
        int subFalseSig = 0;

        for (int v : g[u]) {
            subTrueMin = std::min(subTrueMin, costToTrue[v]);
            subFalseSig += costToFalse[v];
        }

        costToTrue[u] = subTrueMin;
        costToFalse[u] = subFalseSig;
    }
}



void solve() {
    cntLvs.push_back(0);
    tp.push_back(-5);// 0 null
    // -1 T / -2 F / 1 A / 2 O / -5 null

    std::cin >> n >> t;


    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            curIdx = 1;
            // int cntNxt;
            std::cin >> cntNxt;

            cntLvs.push_back(cntNxt);
            
            if (t == 'A') {
                tp.push_back(1);
            } else {
                tp.push_back(2);
            }

            int lft = curIdx + 1;
            int rt = curIdx + cntNxt;
            for (int k = lft; k <= rt; k++) {
                g[curIdx].push_back(k);
            }
        } else {
            int thisCnt = cntNxt;
            cntNxt = 0;
            for (int j = 1; j <= thisCnt; j++) {
                std::string curStr;
                std::cin >> curStr;

                if (curStr[0] == 'T') {
                    curIdx++;
                    cntLvs.push_back(0);
                    tp.push_back(-1);

                    costToTrue[curIdx] = 0;
                    costToFalse[curIdx] = 1;

                } else if (curStr[0] == 'F') {
                    curIdx++;
                    cntLvs.push_back(0);
                    tp.push_back(-2);

                    costToTrue[curIdx] = 1;
                    costToFalse[curIdx] = 0;

                } else {//num
                    curIdx++;

                    int lvs = 0;
                    int w = 1;
                    int sz = curStr.size();
                    for (int p = sz - 1; p >= 0; p--) {
                        lvs += ((curStr[p] - '0') * w);
                        w *= 10;
                    }

                    cntLvs.push_back(lvs);

                    cntNxt += lvs;

                    if (t == 'A') {
                        if (i % 2 == 1) {
                            tp.push_back(1);
                        } else {
                            tp.push_back(2);
                        }
                    } else if (t == 'O') {
                        if (i % 2 == 1) {
                            tp.push_back(2);
                        } else {
                            tp.push_back(1);
                        }
                    }

                    int lft = curIdx + (thisCnt - j) + (cntNxt - lvs) + 1;
                    int rt = curIdx + (thisCnt - j) + cntNxt;

                    for (int k = lft; k <= rt; k++) {
                        g[curIdx].push_back(k);
                    }
                }
            }
        }
    }

    // dfs dp
    dfs(1, 0);

    if (val[1] == true) {
        std::cout << costToFalse[1];
    } else {
        std::cout << costToTrue[1];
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