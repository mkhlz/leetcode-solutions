// potd: 2020-10-08, 2022-03-26, 2023-04-01 (3x)
// lists: binary-search
// meta: difficulty=easy, ac=61.5%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = (int)nums.size() - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) l = mid + 1;
            else r = mid - 1;
        }
        return -1;
    }
};
