//【主席树板子（初步）】
//维护区间中位数，不带修，可多次查询
//（median ===def=== 先升序，长奇数取中央元素，长偶数取中央数对中的偏小者）
//这个板子对乱序序列适用，直接打入原序列即可，不要自行排序

/*
时间复杂度：
建树：O(n log n)
查询：O(log n)
*/

#include <bits/stdc++.h>

const int MAXN = 100010;  // 最大数组长度
const int LOG = 20;       // 树的最大深度（对数级别）

struct Node {
    int l, r;            // 左右子节点索引
    int cnt;             // 值域区间内的元素个数
} tree[MAXN * LOG];      // 主席树节点池

int root[MAXN];          // 每个版本的根节点索引
int idx = 0;             // 节点池索引
int n;                   // 数组长度
std::vector<int> a;           // 原始数组（1-indexed）
std::vector<int> sorted;      // 离散化后的排序数组

// 初始化0号节点（空树）
void init() {
    tree[0] = {0, 0, 0};
    root[0] = 0;
    idx = 1;
}

// 在主席树中插入新元素
// p: 当前版本节点, q: 前一版本节点
// l, r: 当前值域区间, x: 待插入值
void insert(int &p, int q, int l, int r, int x) {
    p = idx++;
    tree[p] = tree[q];  // 复制前一版本
    tree[p].cnt++;      // 更新计数

    if (l == r) return; // 叶子节点

    int mid = (l + r) >> 1;
    if (x <= mid) 
        insert(tree[p].l, tree[q].l, l, mid, x);
    else 
        insert(tree[p].r, tree[q].r, mid + 1, r, x);
}

// 查询区间第k小元素
// p: 右端点版本, q: 左端点前一版本
// l, r: 当前值域区间, k: 第k小
int query(int p, int q, int l, int r, int k) {
    if (l == r) return l; // 叶子节点即为结果

    int mid = (l + r) >> 1;
    int left_cnt = tree[tree[p].l].cnt - tree[tree[q].l].cnt; // 左子树元素个数

    if (k <= left_cnt) 
        return query(tree[p].l, tree[q].l, l, mid, k);
    else 
        return query(tree[p].r, tree[q].r, mid + 1, r, k - left_cnt);
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    a.resize(n + 1);
    sorted.resize(n);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        sorted[i - 1] = a[i];
    }

    // 排序并去重（虽然排列元素唯一，但排序是必要的）
    std::sort(sorted.begin(), sorted.end());
    sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());
    int size = sorted.size();

    // 离散化映射
    auto get_pos = [&](int x) {
        return std::lower_bound(sorted.begin(), sorted.end(), x) - sorted.begin() + 1;
    };

    init(); // 初始化主席树
    
    // 构建主席树的各个版本
    for (int i = 1; i <= n; i++) {
        int pos = get_pos(a[i]);
        insert(root[i], root[i - 1], 1, size, pos);
    }
/*
    int q;
    cin >> q; // 查询次数
    while (q--) {
        int l, r;
        cin >> l >> r; // 查询区间 [l, r]
        int len = r - l + 1;
        int k = (len + 1) / 2; // 中位数的位置

        // 查询离散化后的位置
        int pos = query(root[r], root[l - 1], 1, size, k);
        // 映射回原始值
        int median = sorted[pos - 1];
        cout << median << "\n";
    }
*/

    int l, r;
    std::cin >> l >> r;

    int len = r - l + 1;
    int k = (len + 1) / 2;
    int pos = query(root[r], root[l - 1], 1, size, k);

    int median = sorted[pos - 1];

    std::cout << median << '\n';


    return 0;
}



/*
    long long ans = 0LL;
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j += 2) {
            int len = j - i + 1;
            int k = (len + 1) / 2;
            int pos = query(root[j], root[i - 1], 1, size, k);
            int median = sorted[pos - 1];
            ans += 1LL * i * j * median;//这里要写 1LL* ，不然会爆
        }
    }
*/

    //std::cout << ans << '\n';
//}

