// potd: 2025-04-09
// meta: difficulty=easy, ac=72.9%, tags=array, hash-table
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        unordered_set<int> seen;
        for (int x : nums) {
            if (x < k) return -1;
            if (x > k) seen.insert(x);
        }
        return seen.size();
    }
};
