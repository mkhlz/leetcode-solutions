// potd: 2021-09-17, 2024-07-02 (2x)
// meta: difficulty=easy, ac=60.6%, tags=array, hash-table, two-pointers, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> cnt;
        for (int x : nums1) cnt[x]++;
        vector<int> res;
        for (int x : nums2) {
            if (cnt[x] > 0) {
                res.push_back(x);
                cnt[x]--;
            }
        }
        return res;
    }
};
