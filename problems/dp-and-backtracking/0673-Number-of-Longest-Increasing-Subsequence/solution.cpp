// potd: 2020-10-30, 2023-07-21 (2x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=53.0%, tags=array, dynamic-programming, binary-indexed-tree, segment-tree, longest-increasing-subsequence
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size(), maxLen = 0;
        vector<int> len(n, 1), cnt(n, 1);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                if (nums[j] < nums[i]) {
                    if (len[j] + 1 > len[i]) {
                        len[i] = len[j] + 1;
                        cnt[i] = cnt[j];
                    } else if (len[j] + 1 == len[i]) {
                        cnt[i] += cnt[j];
                    }
                }
            }
            maxLen = max(maxLen, len[i]);
        }
        int ans = 0;
        for (int i = 0; i < n; ++i) {
            if (len[i] == maxLen) ans += cnt[i];
        }
        return ans;
    }
};
