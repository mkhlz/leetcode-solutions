// potd: 2020-07-18, 2022-04-09, 2023-05-22 (3x)
// lists: top-100-liked
// meta: difficulty=medium, ac=67.8%, tags=array, hash-table, divide-and-conquer, sorting, heap-priority-queue, bucket-sort, counting, quickselect
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int x : nums) freq[x]++;

        // bucket[f] holds numbers appearing f times
        int n = nums.size();
        vector<vector<int>> bucket(n + 1);
        for (auto& [val, cnt] : freq) {
            bucket[cnt].push_back(val);
        }

        vector<int> res;
        for (int f = n; f >= 1 && (int)res.size() < k; --f) {
            for (int val : bucket[f]) {
                res.push_back(val);
                if ((int)res.size() == k) break;
            }
        }
        return res;
    }
};
