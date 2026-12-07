// potd: 2020-05-06, 2022-02-21, 2024-02-12 (3x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=easy, ac=66.6%, tags=array, hash-table, divide-and-conquer, sorting, counting, boyer-moore-majority-vote-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // boyer-moore voting
        int cand = 0, cnt = 0;
        for (int x : nums) {
            if (cnt == 0) cand = x;
            cnt += (x == cand) ? 1 : -1;
        }
        return cand;
    }
};
