// potd: 2020-04-04
// lists: leetcode-75, top-100-liked, programming-skills
// meta: difficulty=easy, ac=64.6%, tags=array, two-pointers
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i = 0;
        for (int j = 0; j < nums.size(); j++)
        if (nums[j] != 0) {
            swap(nums[i], nums[j]);
            i++;
        }
        
    }
};