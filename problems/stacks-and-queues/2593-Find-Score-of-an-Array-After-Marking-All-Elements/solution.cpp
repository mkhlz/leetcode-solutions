// potd: 2024-12-13
// meta: difficulty=medium, ac=63.9%, tags=array, hash-table, sorting, heap-priority-queue, simulation
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    ll findScore(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int, int>> items(n);
        for (int i = 0; i < n; ++i) items[i] = {nums[i], i};
        sort(items.begin(), items.end());
        vector<bool> marked(n, false); ll score = 0;
        for (auto& [val, i] : items) {
            if (marked[i]) continue;
            score += val; marked[i] = true;
            if (i > 0) marked[i - 1] = true;
            if (i + 1 < n) marked[i + 1] = true;
        }
        return score;
    }
};
