// potd: 2025-01-16
// meta: difficulty=medium, ac=66.9%, tags=array, bit-manipulation, brainteaser
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
        int ans = 0;
        if (nums2.size() & 1) {
            for (int x : nums1) ans ^= x;
        }
        if (nums1.size() & 1) {
            for (int x : nums2) ans ^= x;
        }
        return ans;
    }
};
