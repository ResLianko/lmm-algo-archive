#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    ll cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'Q') {
            for (int j = i + 1; j < n; j++)
            {
                if (s[j] == 'A') {
                    for (int k = j + 1; k < n; k++)
                    {
                        if (s[k] == 'Q') {
                            cnt++;
                        }
                    }
                    
                }
            }
            
        }
    }
    
    std::cout << cnt << '\n';

}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    solve();

    
    return 0;
}

//三重循环居然过了
/*
题解如下
Since n ≤ 100, we can iterate on the place of first 'Q','A' and second 'Q'. 
The brute force solution will work in O(n3) time which can surely pass. 
If we only iterate on the place of 'A', 
we can get the number of 'Q' before and after it using prefix sums, 
and it leads to O(n) solution.
*/
