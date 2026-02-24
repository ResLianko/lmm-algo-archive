//#include <bits/stdc++.h>

//using namespace std;

//using ll = long long;

/*
只须注意到，在lowbit和count都不等时，目标可由两步转化得到，即可
再者，特判0/1，这是容易的

技术上，有两点要注意

一是 lowbit(x) = (x) & (-x) ，这个优美的公式在介绍树状数组时已经提过

二是 如何统计正整数二进制表达中的 1 的个数

这里手动实现，即：
ll cnt = 0;
while (x) {
    cnt += (x & 1);
    x >>= 1;
}

至于 __builtin_popcount() 或 __popcount ，并不是标准库函数，依赖于编译器，慎用
（我们此次赛时就用了，出现问题，吃了一发罚时）
*/

//void solve() {
//    ll x, y, n;
//    cin >> n >> x >> y;
//    if (x == y) {
//        cout << "0\n";
//    }
//    else if ((x & -x) == (y & -y)) {
//        cout << "1\n";
//    }
//    else {
        //if (__builtin_popcount(x) == __builtin_popcount(y)) {------WA
        //if (std::popcount(x) == std::popcount(y)) {---CE
//            cout << "1\n";
  //      }
    //    else {
      //      cout << "2\n";
        //}
    //}
//}
//int main() {
  //  cin.sync_with_stdio(0);
    //cin.tie(0), cout.tie(0);
//    ll _;
  //  cin >> _;
    //while (_--) {
      //  solve();
    //}
    //return 0;
//}