// potd: 2023-10-03
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int cnt[101] = {0}, ans = 0;
        for (int x : nums) ans += cnt[x]++;
        return ans;
    }
};
