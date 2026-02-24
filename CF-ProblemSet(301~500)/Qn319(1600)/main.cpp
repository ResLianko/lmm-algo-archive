#include <iostream>
 
using ll = long long;
 
//模拟&思维
//建立一种变换模式，找到规律（最大性，最小性，介值性），然后得到数学结论
 
int main() {
    int t;
    std::cin >> t;
    while (t--) {
        ll a, b, c, d;
        std::cin >> a >> b >> c >> d;
        std::cout << (c - a) * (d - b) + 1 << '\n';
    }
}