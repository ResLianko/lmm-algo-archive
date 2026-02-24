/*
Let's denote S(x) as the sum of digits of number x. 
Since n≤2⋅105, for a single test case, we can brute force S(1)+S(2)+S(3)+⋯+S(n) and output the answer. 
However, since the number of test cases is large, we can't compute this value for n each time.

This needs a standard idea of precomputation: 
we will compute the answer for each value from 1 to n and store it in an array ans: 
ans(n)=S(n)+ans(n−1). 
Then to answer each test case we just output ans(n). 【No math is needed!】

The precomputation takes O(nlogn) time (it takes O(logn) time to find sum of digits), 
but now we can answer queries in O(1) per test case, so overall the complexity is O(nlogn+t)
.
*/

/*
关于本题，【数论上的公式】似乎并不容易推得，而0.5s pertest的时间复杂度限制又较为严苛
因此需要分析出【对整个大范围作】【前缀和预处理】可以满足要求
*/

#include <bits/stdc++.h>

#define ll long long

int ans[200005];

int S(int n) {
    int s = 0;
    while (n)
    {
        s += (n % 10);
        n /= 10;
    }
    return s;
}

void solve() {
    int n;
    std::cin >> n;

    std::cout << ans[n] << "\n";
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ans[0] = 0;
    for (int i = 1; i < 200004; i++)
    {
        ans[i] = ans[i - 1] + S(i);
    }
    


    int t;
    std::cin >> t;



    while (t--)
    {
        solve();
    }
    
    return 0;
}