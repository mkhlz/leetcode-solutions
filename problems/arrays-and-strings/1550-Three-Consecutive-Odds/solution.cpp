// potd: 2024-07-01, 2025-05-11 (2x)
// meta: difficulty=easy, ac=69.3%, tags=array
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        int streak = 0;
        for (int x : arr) {
            streak = (x & 1) ? streak + 1 : 0;
            if (streak == 3) return true;
        }
        return false;
    }
};
