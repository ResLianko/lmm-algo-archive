#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n, k;
    std::cin >> n >> k;

    int t = 240 - k;

    int left = 0, right = n;

    while (left <= right) {
        int mid = (left + right) / 2;//整型除法，截断
        int time_needed = 5 * mid * (mid + 1) / 2;

        if (time_needed <= t) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

/*
输出答案，为什么选择 right 而不是 left ？
在二分查找中，left 和 right 的更新方式决定了它们的最终值的含义：

如果当前中间值 mid 满足条件（即解题时间小于等于可用时间），
我们会尝试增加题目数量，将 left 更新为   mid + 1 
这意味着 left 会逐渐增加，最终指向第一个 不满足条件 的值

如果当前中间值 mid 不满足条件（即解题时间大于可用时间），
我们会尝试减少题目数量，将 right 更新为 mid - 1 
这意味着 right 会逐渐减少，最终指向最后一个 满足条件 的值
*/

/*
二分查找的板子
#include <iostream>
using namespace std;

while (left <= right) 是二分查找算法的核心循环条件
它的作用是确保在查找过程中，搜索范围是有效的
并且能够逐步缩小范围，直到找到目标值或确定目标值不存在

int binarySearch(int arr[], int n, int target) {
    int left = 0, right = n - 1; // 初始化左右边界
    while (left <= right) {
        int mid = left + (right - left) / 2; // 防止溢出
        if (arr[mid] == target) {
            return mid; // 找到目标值，返回索引
        } else if (arr[mid] < target) {
            left = mid + 1; // 目标值在右半部分
        } else {
            right = mid - 1; // 目标值在左半部分
        }
    }
    return -1; // 未找到目标值，返回-1
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 5;
    int result = binarySearch(arr, n, target);
    if (result != -1) {
        cout << "Element found at index " << result << endl;
    } else {
        cout << "Element not found" << endl;
    }
    return 0;
}    
*/

    std::cout << right << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}

//这里二分查找，效率略不如原方法






/*
【最终二分板子】

//模板 1：查找满足条件的最小值
while (l < r) {
    ll mid = l + (r - l) / 2;
    if (check(mid)) {
        r = mid;
    } else {
        l = mid + 1;
    }
}
//注意到最终 l == r ，最终结果为 l 或 r

//模板 2：查找满足条件的最大值
while (l < r) {
    ll mid = l + (r - l + 1) / 2;
    if (check(mid)) {
        l = mid;
    } else {
        r = mid - 1;
    }
}
//最终结果是l或r（同理）






*/