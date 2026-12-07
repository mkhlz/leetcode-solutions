// meta: difficulty=easy, ac=43.2%, tags=array, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int total = accumulate(arr.begin(), arr.end(), 0);
        if (total % 3 != 0) return false;
        int target = total / 3, cur = 0, parts = 0;
        for (int i = 0; i < (int)arr.size(); ++i) {
            cur += arr[i];
            if (cur == target) {
                ++parts;
                cur = 0;
                if (parts == 2 && i < (int)arr.size() - 1) return true;
            }
        }
        return false;
    }
};
