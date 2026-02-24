#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//区间异或和查询 & 单点修改，考虑线段树

class SegTree {
private:
    std::vector<int> tree;
    int n;

    // build tree
    void build(const std::vector<int>& arr, int node, int start, int end) {
        if (start == end) {
            tree[node] = arr[start];
        } else {
            int mid = (start + end) / 2;
            int lChild = 2 * node + 1;
            int rChild = 2 * node + 2;

            // 递归构建左右子树
            build(arr, lChild, start, mid);
            build(arr, rChild, mid + 1, end);

            // 当前节点的值是左右子节点值的异或
            tree[node] = tree[lChild] ^ tree[rChild];
        }
    }

    // single point upd
    void upd(int node, int start, int end, int idx, int val) {
        if (start == end) {
            tree[node] ^= val;
        } else {
            int mid = (start + end) / 2;
            int lChild = 2 * node + 1;
            int rChild = 2 * node + 2;

            if (idx <= mid) {
                // 目标在左子树
                upd(lChild, start, mid, idx, val);
            } else {
                // 目标在右子树
                upd(rChild, mid + 1, end, idx, val);
            }

            tree[node] = tree[lChild] ^ tree[rChild];
        }
    }

    // [l, r] query
    int q(int node, int start, int end, int l, int r) {
        if (r < start || l > end) {
            // 区间不重叠
            return 0;
        }

        if (l <= start && end <= r) {
            // 当前区间完全包含在查询区间内
            return tree[node];
        }

        int mid = (start + end) / 2;
        int lChild = 2 * node + 1;
        int rChild = 2 * node + 2;

        int leftXor = q(lChild, start, mid, l, r);
        int rightXor = q(rChild, mid + 1, end, l, r);

        return leftXor ^ rightXor;
    }

public:
    SegTree(const std::vector<int>& arr) {
        n = arr.size();
        tree.resize(4 * n);
        build(arr, 0, 0, n - 1);
    }

    void pointUpd(int idx, int val) {
        upd(0, 0, n - 1, idx, val);
    }

    int rangeQry(int l, int r) {
        return q(0, 0, n - 1, l, r);
    }
};

void solve() {
    int N, Q;
    std::cin >> N >> Q;

    std::vector<int> A(N);
    for (int i = 0; i < N; i++) {
        std::cin >> A[i];
    }

    SegTree segTree(A);

    while (Q--) {
        int T, X, Y;
        std::cin >> T >> X >> Y;

        // 注意零基和一基的转换
        if (T == 1) {
            segTree.pointUpd(X - 1, Y);
        } else {
            int res = segTree.rangeQry(X - 1, Y - 1);
            std::cout << res << '\n';
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}