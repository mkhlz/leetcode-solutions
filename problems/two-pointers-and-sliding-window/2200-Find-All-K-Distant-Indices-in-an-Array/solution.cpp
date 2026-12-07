// potd: 2025-06-24
// meta: difficulty=easy, ac=77.2%, tags=array, two-pointers
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findKDistantIndices(vector<int>& nums, int key, int k) {
        int n = nums.size(), nextStart = 0;
        vector<int> res;
        for (int i = 0; i < n; ++i) {
            if (nums[i] == key) {
                int l = max(nextStart, i - k), r = min(n - 1, i + k);
                for (int j = l; j <= r; ++j) res.push_back(j);
                nextStart = r + 1;
            }
        }
        return res;
    }
};
