//Edu152 B

//'CONSTRUCTIVE'......

/*
Let's simulate（模拟） the game process until the number of health points of each monster becomes k or less. 
Then we can consider that the i-th monster has ai % k health instead of ai 
    (except for the case when ai is divisible by k, then the remaining health is k, not 0).

Now, the health points of all monsters are from 1 to k, 
so each time we damage a monster, we kill it. 
Therefore, monsters with k health points will die first, 
then the ones with k−1 health points, 
and so on. 

So, let's sort the monsters by their remaining health points in descending order 
(don't forget that, if two monsters have the same health, then they should be compared by index). 
And the order you get after sorting is the answer to the problem.
*/

/*
前置知识：
【iota】
void std::iota(Iterator first, Iterator last, T value);
从 first 开始，last 结束，左闭右开，作步长为 1 的连续递增赋值
初始值为 value

e.g.
std::vector<int> vec(5);
std::iota(vec.begin(), vec.end(), 10);
将得到如下的数组：
10 11 12 13 14



【std::stable_sort】
在【保持】【相等元素】【原始相对顺序】的前提下进行【排序】（稳定排序）
  ^^^^^^^^^^^^^^^^^^^^^^^^
其时间复杂度或者与std::sort持平，或者可能略差一些（即，慢一些）



【lambda表达式】
此处涉及的 lambda表达式：

    std::stable_sort(ord.begin(), ord.end(), [&](int i, int j) {
        return (a[i] > a[j]);  // 降序
    });

捕获列表 [&]
通过引用捕获所有外部变量（此处捕获了数组 a）

其他，有
    [&a]：显式捕获特定变量
    [=]：通过值捕获（复制变量）
    []：不捕获任何变量

Lambda 表达式是 C++11 引入的核心特性，
提供了一种简洁的定义匿名函数对象的方式

一般地，lambda 表达式的语法如下：
[ capture-list ] ( params ) specifiers exception attr -> ret { body }
即
[ 捕获列表 ] ( 参数列表 ) 说明符_可选 异常规范_可选 -> ret { 函数体 }
返回类型 ->ret 也是可选的，省略时由 return 语句自动推导

再来一个例子：
std::vector<std::string> v;
    v.push_back("OC");
    v.push_back("KP");
    v.push_back("XW");
    sort(v.begin(), v.end(), [](string x, string y) {return mp[x] < mp[y];});
*/

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        int tp;
        std::cin >> tp;

        if (tp % k == 0) {
            a[i] = k;
        } else {
            a[i] = tp % k;
        }
    }

    std::vector<int> ord(n);
    std::iota(ord.begin(), ord.end(), 0);

    std::stable_sort(ord.begin(), ord.end(), [&](int i, int j) {
        return (a[i] > a[j]);
    });

    for (auto &x : ord) {
        std::cout << (x + 1) << ' ';
    }

    std::cout << '\n';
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