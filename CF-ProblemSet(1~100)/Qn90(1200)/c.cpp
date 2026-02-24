#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, x;
    std::cin >> n >> x;

    int tp;

    int cntOdd = 0, cntEven = 0;
    for (int i = 1; i <= n; i++) {
        std::cin >> tp;
        if (tp % 2 == 0) {
            cntEven++;
        } else {
            cntOdd++;
        }
    }
    
    /*if (cntOdd == 0) {
        std::cout << "NO\n";
    } else if (cntEven == 0) {
        if (k % 2 == 0) {
            std::cout << "NO\n";
        } else {
            std::cout << "YES\n";
        }
    } else {
        if (n == x) {
            if (cntOdd % 2 = 0) {
                std::cout << "NO\n";
            } else {
                std::cout << "YES\n";
            }
        } else {
            
        }
    }*/

    //题解指出要遍历，但这可能是不必要的
    /*
    私以为只须考虑最大的可能的奇元素的个数
    若可行，自然可行，若不可行，更小的奇元素个数只会需求更多的偶数

    upd: 的确
    */

    int sup = std::min(cntOdd, x);
    sup = (sup % 2 == 0) ? (sup - 1) : sup;

    //修补一处不完备
    if (cntOdd == 0) {
        std::cout << "NO\n";
        return;
    }

    if (cntEven >= (x - sup)) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

/*
Key Idea: 
The sum of  numbers can only be odd 
    if we have an odd number of numbers which are odd. 
    (An odd statement, indeed).

Detailed Explanation: 
We first maintain two variables, 
num_odd and num_even, 
representing the number of odd and even numbers in the array, respectively. 

We then iterate over the number of odd numbers we can choose; 
which are 1,3,5,... upto min(num_odd,x), 
and see if num_even ≥ x-i
where i is the number of odd numbers we have chosen.
*/


