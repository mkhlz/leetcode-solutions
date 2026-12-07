// potd: 2020-04-22, 2022-02-10 (2x)
// lists: top-100-liked
// meta: difficulty=medium, ac=48.5%, tags=array, hash-table, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> cnt;
        cnt[0] = 1;
        int sum = 0, ans = 0;

        for (int x : nums) {
            sum += x;
            if (cnt.count(sum - k)) ans += cnt[sum - k];
            cnt[sum]++;
        }
        return ans;
    }
};
