// potd: 2021-03-24
// meta: difficulty=medium, ac=55.3%, tags=array, two-pointers, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> advantageCount(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        sort(nums1.begin(), nums1.end());
        vector<pair<int, int>> b(n);
        for (int i = 0; i < n; ++i) b[i] = {nums2[i], i};
        sort(b.begin(), b.end());

        vector<int> res(n);
        int lo = 0, hi = n - 1;
        for (int i = n - 1; i >= 0; --i) {
            if (nums1[hi] > b[i].first) res[b[i].second] = nums1[hi--];
            else res[b[i].second] = nums1[lo++];
        }
        return res;
    }
};
