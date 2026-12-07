// potd: 2023-11-15, 2026-06-28 (2x)
// meta: difficulty=medium, ac=69.2%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumElementAfterDecrementingAndRearranging(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int cur = 0;
        for (int x : arr) cur = min(cur + 1, x);
        return cur;
    }
};
