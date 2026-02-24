#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

int a[100005];

void solve() {
    int n;
    std::cin >> n;

    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        if (a[i] < 0) {
            a[i] = (-1) * a[i];
        }
    }

    int ori = a[1];

    std::sort(a + 1, a + n + 1);

    int indexO;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] == ori) {
            indexO = i;
        }
    }
    

    if (n % 2 != 0) {
        if (indexO > ((n + 1) / 2)) {
            std::cout << "NO\n";
        } else {
            std::cout << "YES\n";
        }
    } else {
        if (indexO > (n / 2 + 1)) {
            std::cout << "NO\n";
        } else {
            std::cout << "YES\n";
        }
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


//AC

/*
注意到distinct，不妨化归为全在x轴以上，即全取绝对值并升序排序，遍历找到原第一元素的现在索引

然后绘制点阵，依
    “（原第一元素）下面的元素不能过多，因为无法调整优化，而上面的元素可以过多，因为可以变负，从而下降”
去考虑，并考虑到有元素为0（无论是不是原第一元素）并不影响，无需特判
以上是奇数况

至于偶数况，就有一个坑（还好样例给了这种情况，所以没WA）
即，可以化归为全在x轴以下，这样也能有一种情况使得条件成立（而x以上是构造不出来这种情况的）

其关键就在于，由题中定义，
The median of an array b1,b2,…,bm is defined as the ⌈m/2⌉-th smallest element of array b. 
For example, the median of the array [3,1,2] is 2, 
while the median of the array [10,1,8,3] is 3.

于是，奇数况就是简单的除第一元素外一半在上一半在下，而偶数况就要考虑两种可能的构造
事实是，索引范围要比只考虑“化归为初态处于x轴以上”的情形要宽松一个单位

这样，问题就得以完善解决（我们发现，n = 1 之类的特况是服从我们的判别程序的，所以无须特判）
*/