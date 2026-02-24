#include <iostream>
 
using namespace std;
 
int main() {
    int t = 1;
    cin >> t;

    while (t--) {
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
    
}

/*
其中
while (l + 1 < r) {
若改为
while (l < r) {
便TLE

这是因为
这里 while (l + 1 < r) {...} 表示的是
令左界与右界相互接近，当l r之间恰有一个数时，再执行一次（最后一次）二分，即结束循环
而 while (l < r) {...} 
完全可能是永循环（本例不像经典的二分过程一样有break）
要训练考虑这些边界条件的能力
*/