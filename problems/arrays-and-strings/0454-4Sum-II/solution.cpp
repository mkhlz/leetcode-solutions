// potd: 2020-12-17, 2022-02-03 (2x)
// meta: difficulty=medium, ac=58.4%, tags=array, hash-table
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int, int> cnt;
        for (int a : nums1) for (int b : nums2) cnt[a + b]++;
        int ans = 0;
        for (int c : nums3) for (int d : nums4) {
            auto it = cnt.find(-(c + d));
            if (it != cnt.end()) ans += it->second;
        }
        return ans;
    }
};
