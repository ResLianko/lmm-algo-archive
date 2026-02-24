/*
D.

暴力会 TLE，如下

void solve() {
    ll a, b, c, d;
    std::cin >> a >> b >> c >> d;

    ll n, m, l;
    std::cin >> n >> m >> l;

    std::string p = "", q = "";

    char dr;
    ll tp;

    while (m--) {
        std::cin >> dr;
        std::cin >> tp;
        while (tp--) {
            p = p + dr;
        }
    }

    while (l--) {
        std::cin >> dr;
        std::cin >> tp;
        while (tp--) {
            q = q + dr;
        }
    }

    ll ans = 0;

    for (ll i = 0; i < n; i++) {
        if (p[i] == 'U') {
            a--;
        } else if (p[i] == 'D') {
            a++;
        } else if (p[i] == 'L') {
            b--;
        } else if (p[i] == 'R') {
            b++;
        }

        if (q[i] == 'U') {
            c--;
        } else if (q[i] == 'D') {
            c++;
        } else if (q[i] == 'L') {
            d--;
        } else if (q[i] == 'R') {
            d++;
        }

        if ((a == c) && (b == d)) {
            ans++;
        }
    }

    std::cout << ans << '\n';
}


*/