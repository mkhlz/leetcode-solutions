// potd: 2020-06-10, 2021-11-26, 2023-02-20 (3x)
// lists: top-interview-150, top-100-liked, binary-search
// meta: difficulty=easy, ac=52.7%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l = 0, r = (int)nums.size() - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) l = mid + 1;
            else r = mid - 1;
        }
        return l;
    }
};
