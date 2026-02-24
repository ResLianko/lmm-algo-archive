#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;

    if (n % 2 == 0) {
        std::cout << ((n * n / 4) + 1) << "\n";
    } else {
        int p = (n - 1) / 2;
        int ans = p * p + p + 1;
        std::cout << ans << "\n";
    }
    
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

//AC
//取特况，作对换，guess，推公式，即可
/*
题目：
For a permutation p of length n
we define the function:
       n
f(p) = ∑ |pi−i|
      i=1
You are given a number n. You need to compute: 
how many distinct values the function f(p) can take 
when considering all possible permutations of the numbers from 1 to n
*/