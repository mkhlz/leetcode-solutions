// potd: 2020-06-25, 2022-03-29, 2023-09-19, 2024-03-24 (4x)
// lists: top-100-liked
// meta: difficulty=medium, ac=65.1%, tags=array, two-pointers, binary-search, bit-manipulation, pigeonhole-principle, floyds-cycle-finding-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // floyd's tortoise and hare on index->value graph
        int slow = nums[0], fast = nums[0];
        do {
            slow = nums[slow];
            fast = nums[nums[fast]];
        } while (slow != fast);
        slow = nums[0];
        while (slow != fast) {
            slow = nums[slow];
            fast = nums[fast];
        }
        return slow;
    }
};
