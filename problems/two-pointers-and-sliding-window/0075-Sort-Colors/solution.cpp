// potd: 2020-06-11, 2021-10-27, 2024-06-12, 2025-05-17 (4x)
// lists: top-100-liked
// meta: difficulty=medium, ac=70.4%, tags=array, two-pointers, sorting, quicksort, bubble-sort
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        // dutch national flag: 0s left, 1s mid, 2s right
        int lo = 0, mid = 0, hi = (int)nums.size() - 1;
        while (mid <= hi) {
            if (nums[mid] == 0) swap(nums[lo++], nums[mid++]);
            else if (nums[mid] == 1) ++mid;
            else swap(nums[mid], nums[hi--]);
        }
    }
};
