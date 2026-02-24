#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
其中涉及三个点，提一下：

    1. 埃筛
    即 Eratosthenes 筛法，简称埃氏筛或埃筛，用于求范围内所有的素数

    2. bfs
    这里将数论问题转化为图论问题，在抽象图上执行 BFS ，求得最短路

    3. std::stoi()
    标准库函数，
    最简单的用法是将字符串转换为十进制数，有无前导零都能正常工作，
    至于ll，要用 std::stoll()

*/

const int MXN = 10000;

std::vector<bool> isP(MXN, true);

// 埃筛
void initP() {
    isP[0] = isP[1] = false;
    for (int i = 2; i < MXN; i++) {
        if (isP[i]) {
            for (int j = i * 2; j < MXN; j += i) {
                isP[j] = false;
            }
        }
    }
}

int bfs(int stt, int tgt) {
    if (stt == tgt) {
        return 0;
    }

    std::vector<int> d(MXN, -1);

    std::queue<int> q;
    q.push(stt);
    d[stt] = 0;

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        std::string s = std::to_string(cur);
        while (s.size() < 4) {
            s = "0" + s;
        }

        for (int i = 0; i < 4; i++) {
            char ori = s[i];

            for (char c = '0'; c <= '9'; c++) {
                if (c == ori) {
                    continue;
                }

                s[i] = c;

                int newN = std::stoi(s);

                if (isP[newN] && d[newN] == -1) {
                    d[newN] = d[cur] + 1;

                    if (newN == tgt) {
                        return d[newN];
                    }

                    q.push(newN);
                }
            }

            s[i] = ori;
        }
    }

    return -1;
}

void solve() {
    int a, b;
    std::cin >> a >> b;

    int res = bfs(a, b);

    std::cout << res << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    initP();

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}