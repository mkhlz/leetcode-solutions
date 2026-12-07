// potd: 2020-06-20
// meta: difficulty=hard, ac=54.9%, tags=math, recursion
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string getPermutation(int n, int k) {
        vector<int> nums, fact(n + 1, 1);
        for (int i = 1; i <= n; ++i) {
            nums.push_back(i);
            fact[i] = fact[i - 1] * i;
        }
        --k;
        string res;
        for (int i = n; i >= 1; --i) {
            int idx = k / fact[i - 1];
            k %= fact[i - 1];
            res.push_back('0' + nums[idx]);
            nums.erase(nums.begin() + idx);
        }
        return res;
    }
};
