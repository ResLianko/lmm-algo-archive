#include <bits/stdc++.h>

#define ll long long

void solve() {
    int l, r, L, R, ans;
    std::cin >> l >> r >> L >> R;

    if ((l == L) && (r == R)) {
        ans = R - L;
    } else if (((l == L) && (r > R)) || ((l < L) && (r == R))) {
        ans = R - L + 1;
    } else if (((L == l) && (R > r)) || ((L < l) && (R == r))) {
        ans = r - l + 1;
    } else if ((l < L) && (r > R)) {
        ans = R - L + 2;
    } else if ((l > L) && (r < R)) {
        ans = r - l + 2;
    } else if ((r < L) || (R < l)) {
        ans = 1;
    } else if ((l < L) && (L < r) && (r < R)) {
        ans = r - L + 2;
    } else if ((L < l) && (l < R) && (R < r)) {
        ans = R - l + 2;
    } else if ((r == L) || (R == l)) {
        ans = 2;
    }
        
    std::cout << ans << "\n";
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }
    
    return 0;
}