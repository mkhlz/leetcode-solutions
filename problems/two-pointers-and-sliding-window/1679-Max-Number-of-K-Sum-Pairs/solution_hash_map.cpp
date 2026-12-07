// potd: 2021-01-18, 2022-05-04 (2x)
// lists: leetcode-75
// meta: difficulty=medium, ac=57.5%, tags=array, hash-table, two-pointers, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int count = 0;
        for (int num : nums) {
            int target = k - num;
            if (freq[target] > 0) {
                count++;
                freq[target]--;
            } else {
                freq[num]++;
            }
        }
        return count++; 
    }
};