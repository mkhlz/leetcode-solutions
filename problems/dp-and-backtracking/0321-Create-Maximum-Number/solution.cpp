// meta: difficulty=hard, ac=38.0%, tags=array, two-pointers, stack, greedy, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
    vi maxSub(const vi& nums, int k) {
        vi st;
        int drop = (int)nums.size() - k;
        for (int x : nums) {
            while (!st.empty() && drop > 0 && st.back() < x) {
                st.pop_back();
                --drop;
            }
            st.push_back(x);
        }
        st.resize(k);
        return st;
    }

    vi mergeVec(const vi& a, const vi& b) {
        vi res;
        int i = 0, j = 0;
        while (i < (int)a.size() || j < (int)b.size()) {
            if (lexicographical_compare(a.begin() + i, a.end(), b.begin() + j, b.end())) {
                res.push_back(b[j++]);
            } else {
                res.push_back(a[i++]);
            }
        }
        return res;
    }

public:
    vi maxNumber(vi& nums1, vi& nums2, int k) {
        int m = nums1.size(), n = nums2.size();
        vi best;
        for (int i = max(0, k - n); i <= min(k, m); ++i) {
            vi cand = mergeVec(maxSub(nums1, i), maxSub(nums2, k - i));
            if (cand > best) best = move(cand);
        }
        return best;
    }
};
