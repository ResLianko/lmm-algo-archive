#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s, t;
    std::cin >> s >> t;

    int xs = s[0] - 'a' + 1;
    int ys = s[1] - '0';

    int xt = t[0] - 'a' + 1;
    int yt = t[1] - '0';

    int dx = xt - xs;
    int dy = yt - ys;

    if (dx == 0 && dy == 0) {
        std::cout << 0 << '\n';
    } else if (dx == 0) {
        if (dy > 0) {
            std::cout << dy << '\n';
            while (dy--) {
                std::cout << 'U' << '\n';
            }
        } else if (dy < 0) {
            dy = -dy;
            std::cout << dy << '\n';
            while (dy--) {
                std::cout << 'D' << '\n';
            }
        }
    } else if (dy == 0) {
        if (dx > 0) {
            std::cout << dx << '\n';
            while (dx--) {
                std::cout << 'R' << '\n';
            }
        } else if (dx < 0) {
            dx = -dx;
            std::cout << dx << '\n';
            while (dx--) {
                std::cout << 'L' << '\n';
            }
        }
    } else {
        int xx = std::abs(dx), yy = std::abs(dy);
        int mx = std::max(xx, yy), mn = std::min(xx, yy);
        int p = mx - mn;

        std::cout << mx << '\n';

        if (dx > 0 && dy > 0) {
            if (xx >= yy) {
                while (mn--) {
                    std::cout << "RU" << '\n';
                }
                while (p--) {
                    std::cout << "R" << '\n';
                }
            } else {
                while (mn--) {
                    std::cout << "RU" << '\n';
                }
                while (p--) {
                    std::cout << "U" << '\n';
                }
            }
        } else if (dx < 0 && dy < 0) {
            if (xx >= yy) {
                while (mn--) {
                    std::cout << "LD" << '\n';
                }
                while (p--) {
                    std::cout << "L" << '\n';
                }
            } else {
                while (mn--) {
                    std::cout << "LD" << '\n';
                }
                while (p--) {
                    std::cout << "D" << '\n';
                }
            }
        } else if (dx > 0 && dy < 0) {
            if (xx >= yy) {
                while (mn--) {
                    std::cout << "RD" << '\n';
                }
                while (p--) {
                    std::cout << "R" << '\n';
                }
            } else {
                while (mn--) {
                    std::cout << "RD" << '\n';
                }
                while (p--) {
                    std::cout << "D" << '\n';
                }
            }
        } else if (dx < 0 && dy > 0) {
            if (xx >= yy) {
                while (mn--) {
                    std::cout << "LU" << '\n';
                }
                while (p--) {
                    std::cout << "L" << '\n';
                }
            } else {
                while (mn--) {
                    std::cout << "LU" << '\n';
                }
                while (p--) {
                    std::cout << "U" << '\n';
                }
            }
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}