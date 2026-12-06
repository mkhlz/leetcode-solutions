#include <bits/stdc++.h>
using namespace std;

// 1. Fenwick Tree (Binary Indexed Tree) - 0-indexed wrapper
//    Point add + prefix/range sum in O(log N)
struct Fenwick {
    int n;
    vector<long long> bit;

    Fenwick(int n) : n(n), bit(n + 1, 0) {}

    void add(int idx, long long val) {
        for (int i = idx + 1; i <= n; i += i & -i) {
            bit[i] += val;
        }
    }

    long long prefixSum(int idx) const {
        long long res = 0;
        for (int i = idx + 1; i > 0; i -= i & -i) {
            res += bit[i];
        }
        return res;
    }

    long long rangeSum(int l, int r) const {
        if (l > r) return 0;
        return prefixSum(r) - (l > 0 ? prefixSum(l - 1) : 0);
    }
};

// 2. Iterative Segment Tree (point update + range sum/min/max in O(log N))
struct SegTree {
    int n;
    vector<long long> tree;

    SegTree(int n) : n(n), tree(2 * n, 0) {}

    SegTree(const vector<long long>& a) : n(a.size()), tree(2 * a.size(), 0) {
        for (int i = 0; i < n; ++i) tree[n + i] = a[i];
        for (int i = n - 1; i > 0; --i) tree[i] = tree[2 * i] + tree[2 * i + 1];
    }

    void update(int idx, long long val) {
        idx += n;
        tree[idx] = val;
        for (idx /= 2; idx > 0; idx /= 2) {
            tree[idx] = tree[2 * idx] + tree[2 * idx + 1];
        }
    }

    // Sum on [l, r] inclusive
    long long query(int l, int r) const {
        long long res = 0;
        for (l += n, r += n + 1; l < r; l /= 2, r /= 2) {
            if (l & 1) res += tree[l++];
            if (r & 1) res += tree[--r];
        }
        return res;
    }
};
