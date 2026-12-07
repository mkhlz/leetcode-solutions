// potd: 2022-06-09
// lists: top-interview-150
// meta: difficulty=medium, ac=66.2%, tags=array, two-pointers, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0, r = (int)numbers.size() - 1;
        while (l < r) {
            int sum = numbers[l] + numbers[r];
            if (sum == target) return {l + 1, r + 1};
            if (sum < target) ++l;
            else --r;
        }
        return {};
    }
};
