// potd: 2020-11-06
// meta: difficulty=medium, ac=67.0%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int l = 1, r = *max_element(nums.begin(), nums.end());
        while (l < r) {
            int mid = l + (r - l) / 2;
            int sum = 0;
            for (int x : nums) sum += (x + mid - 1) / mid;
            if (sum <= threshold) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
