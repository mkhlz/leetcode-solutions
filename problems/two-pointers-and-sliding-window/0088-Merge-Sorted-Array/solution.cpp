// potd: 2021-01-11, 2022-06-07 (2x)
// lists: top-interview-150
// meta: difficulty=easy, ac=56.1%, tags=array, two-pointers, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // fill from the back so we don't clobber nums1
        int i = m - 1, j = n - 1, k = m + n - 1;
        while (j >= 0) {
            if (i >= 0 && nums1[i] > nums2[j]) nums1[k--] = nums1[i--];
            else nums1[k--] = nums2[j--];
        }
    }
};
