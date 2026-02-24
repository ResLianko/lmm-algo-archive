/*
我的思路是
对于一个序列，先去掉其中所有长度大于等于3的连续不降子序列（不包括首尾）
再去掉其中所有长度大于等于3的连续不增子序列（不包括首尾）
再予以考虑和处理
*/

/*
题解
1832C - Contrast Value
Let's rephrase the problem in the following form: 
let the elements of the array be points on a coordinate line. 
Then the absolute difference between two adjacent elements of the array can be represented as the distance between two points, 
and the contrast of the entire array is equal to the total distance to visit all points in the given order.

In this interpretation, it becomes obvious that 
removing any set of points does not increase contrast. 
Since the resulting contrast should be equal to the original one, 
we can only remove elements from the array that do not decrease the contrast.

First of all, 
let's look at consecutive equal elements, 
it is obvious that you can delete all of them except one, 
and the contrast of the array will not change. 
In some languages, you can use a standard function to do this — for example, in C++ you can use unique.

After that, let's look at such positions i that a{i−1}<a{i}<a{i+1}; 
you can delete the i-th element, because |ai−1−ai|+|ai−ai+1|=|ai−1−ai+1|. 
Similarly, for positions i, where ai−1>ai>ai+1, 
the element can be removed. In all other cases, removing the element will decrease the contrast.
*/

/*
根据这些天做过的一些题，我们建立了一种印象，即：
在很多情形下，与其带着连续重复的元素去处理，不如先去重（对连续重复的去重），再处理，这样很多时候会更简便
*/

/*
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false); cin.tie(0);
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> a(n);

    //读入序列

    for (int& x : a) cin >> x;

    //使用   unique   函数对序列   a   进行去重操作
    //unique   用于移除连续重复的元素
    //（事实上是移动到末尾而非真正移除，另外
    //会保留第一个，换言之，将重复元素压缩为一个，而不是删除全部重复项）
    //unique   函数会将重复的元素移动到序列的末尾
    //并返回去重后序列的“新末尾”位置
    //参数和返回值都是迭代器

    n = unique(a.begin(), a.end()) - a.begin();

    //迭代器相减得到（有符号）差值

    int ans = n;
    for (int i = 0; i + 2 < n; ++i) {
      ans -= (a[i] < a[i + 1] && a[i + 1] < a[i + 2]);
      ans -= (a[i] > a[i + 1] && a[i + 1] > a[i + 2]);
    }
    cout << ans << '\n';
  }
}
*/