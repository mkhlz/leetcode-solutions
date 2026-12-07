// potd: 2024-07-23
// meta: difficulty=easy, ac=81.1%, tags=array, hash-table, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int, int> cnt;
        for (int x : nums) cnt[x]++;
        sort(nums.begin(), nums.end(), [&](int a, int b) {
            return cnt[a] != cnt[b] ? cnt[a] < cnt[b] : a > b;
        });
        return nums;
    }
};
