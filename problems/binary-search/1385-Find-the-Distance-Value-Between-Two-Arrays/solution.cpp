// potd: 2026-11-05
// meta: difficulty=easy, ac=78.7%, tags=array, two-pointers, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(), arr2.end());
        int ans = 0;
        for (int x : arr1) {
            auto it = lower_bound(arr2.begin(), arr2.end(), x - d);
            if (it == arr2.end() || *it > x + d) ++ans;
        }
        return ans;
    }
};
