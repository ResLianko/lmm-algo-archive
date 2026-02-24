//均匀性（evenness）判定（又或是奇偶性？）
/*
Problem A - IQ Test
We can store two values, countodd and counteven, as the number of odd or even elements in the series. 
We can also store lastodd and lasteven as the index of the last odd/even item encountered. 
If only one odd number appears --- output lastodd; 
otherwise only one even number appears, so output lasteven.
*/
/*
Codeforces Beta Round #25 Solution Analysis
By choice, 15 years ago

很古老的题，定义不见得很良好......
从题解看来，大概是奇偶性了
如果evenness理解为均匀性的话（样例就是这样误导的），根据数据范围和定义的模糊性，这个问题可能十分棘手，至少是相当繁琐
好在是奇偶性。。。害我看半天怎么判定均匀
*/
#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;

    int cntOdd = 0, cntEven = 0;
    int indOdd, indEven;

    std::vector<int> a(n + 1);

    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        if (a[i] % 2 == 0) {
            cntEven++;
            indEven = i;
        } else {
            cntOdd++;
            indOdd = i;
        }
    }

    if (cntEven == 1) {
        std::cout << indEven << "\n";
    } else if (cntOdd == 1) {
        std::cout << indOdd << "\n";
    }
    






}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}