// potd: 2020-04-13, 2020-05-26, 2022-02-04, 2024-03-16 (4x)
// meta: difficulty=medium, ac=52.8%, tags=array, hash-table, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        // treat 0 as -1; equal 0s and 1s means prefix sum repeats
        unordered_map<int, int> firstSeen;
        firstSeen[0] = -1;
        int sum = 0, best = 0;

        for (int i = 0; i < (int)nums.size(); ++i) {
            sum += (nums[i] == 1 ? 1 : -1);
            if (firstSeen.count(sum)) best = max(best, i - firstSeen[sum]);
            else firstSeen[sum] = i;
        }
        return best;
    }
};
