// potd: 2021-06-29
// lists: leetcode-75
// meta: difficulty=medium, ac=68.7%, tags=array, binary-search, sliding-window, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int zeroCount = 0;
        int maxLen = 0;
        for (int right = 0; right < nums.size(); ++right) {
            if (nums[right] == 0) zeroCount++;
            while (zeroCount > k) {
                if (nums[right] == 0) zeroCount--;
                left++;
            }
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};