// potd: 2024-12-07
// meta: difficulty=medium, ac=65.8%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int l = 1, r = *max_element(nums.begin(), nums.end());
        while (l < r) {
            int mid = l + (r - l) / 2;
            ll ops = 0;
            for (int x : nums) ops += (x - 1) / mid;
            if (ops <= maxOperations) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
