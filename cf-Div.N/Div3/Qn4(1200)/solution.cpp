#include <iostream>
 
using namespace std;
 
void solve() {
    long long n, m, k, l, r, mid;
    cin >> n >> m >> k;
    l = 0, r = m;
    
    while (l + 1 < r) {
        mid = (l + r) / 2;
        if ((m / (mid + 1) * mid + m % (mid + 1)) * n >= k) {
            r = mid;
        } else {
            l = mid;
        }
    }
    
    cout << r << endl;
} 
 
int main() {
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    
}



//这是题解
/*
2091D - Place of the Olympiad

最大值最小化（求最大值的最小值）

Let the length of the maximal bench be x
then to maximize the number of desks in one row — we need to put as many benches of exactly x length as possible
There should be an indent after each bench, let's say, that the length of the block is x+1
The total number of such blocks in a row will be ⌊m / (x+1)⌋ (下取整)
and the last bench will have a length of m mod (x+1)

Then the number of desks in one row can reach f(x)=x⋅⌊m/(x+1)⌋+(m mod (x+1))

Since the rows are independent, there should be k≤n⋅f(x) desks in total. We need to find the minimum x
, and since f(x) is monotonically（单调）non-decreasing（不减）, then the answer can be found using binary search
*/