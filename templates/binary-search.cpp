#include <bits/stdc++.h>
using namespace std;

// 1. Standard exact match
int binarySearch(const vector<int>& a, int target) {
    int l = 0, r = (int)a.size() - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (a[mid] == target) return mid;
        if (a[mid] < target) l = mid + 1;
        else r = mid - 1;
    }
    return -1;
}

// 2. First index where condition(mid) is true (lower_bound style)
//    Assumes predicate looks like: [false, false, ..., true, true]
template <typename Pred>
int firstTrue(int l, int r, Pred ok) {
    int ans = r + 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (ok(mid)) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    return ans;
}

// 3. Last index where condition(mid) is true (upper_bound - 1 style)
//    Assumes predicate looks like: [true, true, ..., false, false]
template <typename Pred>
int lastTrue(int l, int r, Pred ok) {
    int ans = l - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (ok(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return ans;
}

// 4. Binary search on floating-point answer (e.g. geometry / rates)
template <typename Pred>
double binarySearchReal(double l, double r, Pred ok, int iters = 80) {
    for (int i = 0; i < iters; ++i) {
        double mid = (l + r) * 0.5;
        if (ok(mid)) r = mid;
        else l = mid;
    }
    return r;
}
