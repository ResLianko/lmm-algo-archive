//待补000

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
给定一个长度为 𝑛 的数组 𝑎
定义一轮操作如下：
令 𝑥 为当前数组中所有数的种类数（即不同数的数量），
随后对数组中的每一个元素都进行一次修改
    ——对于每个索引 
        使得 a_i 变为 max{0, ai-x}

我们想知道，至少需要多少轮操作（可以为零轮），
才能使得数组中所有数变得相同
我们可以证明，有限次操作内一定可以达成目标

题解指出：
特判初始时数组中每个数都一样的情况；

否则可以发现，只有数组中所有数变为0
才会使得所有数一样

又可以发现，种类数是递减的，最多变化 n 次
且越小的数越先变为 0
所以我们只需要排序去重一下，
然后从小到大依次遍历，
将当前数减去之前所减的数值，
并且依次更新种类数 𝑥
直到全变为 0 为止。

时间复杂度：
𝑂(𝑛log𝑛)

*/

/*
在作代码实现之前，我们先介绍 erase 和 unique 的语法基础
-------------------------------------------------------------------------------------------
【1】erase
std::vector::erase 是 std::vector 的成员函数，原型如下
    1   iterator erase(const_iterator pos);
    2   iterator erase(const_iterator first, const_iterator last);
返回值是一个迭代器，指向被删除元素之后的第一个元素

注意，在单参数重载形式（1）中，erase 函数只删除单个元素（而不是及其后面的！）
而在双参数重载形式（2）中，last 是不包括在内的（所谓的左闭右开）
---------------------------------------------------------------------------------------------------
【2】unique
std::unique 是 <algorithm> 中的算法函数
其作用是
    移除容器中连续的重复元素，
    并将这些重复元素移动到容器的末尾。
这表明，
    如果容器中的重复元素不连续，它无法完全去除所有重复元素

原型：
template <class ForwardIterator>
ForwardIterator unique(ForwardIterator first, ForwardIterator last);
范围是[first, last)
返回值是一个迭代器，指向【去重后“新序列”的结束位置】

注意，
    它不会真正删除元素，
    只是将重复元素移动到容器末尾。
    因此，通常需要结合 erase 方法来删除这些重复元素
这一点，我们将很快在本题的代码中看到
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());
    a.erase(std::unique(a.begin(), a.end()), a.end());

    //特判全同况
    if (a.size() == 1) {
        std::cout << "0\n";
        return;
    }

    /* core */

    for (int i = 0; i < a.size(); i++) {//最多

    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

//有序去重集，为什么不用 std::set 呢？

//这则代码先不继续实现了，请参见 std.cpp ，使用 set 的解法