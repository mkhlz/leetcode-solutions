// potd: 2024-11-15
// meta: difficulty=medium, ac=51.3%, tags=array, two-pointers, binary-search, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLengthOfShortestSubarray(vector<int>& arr) {
        int n = arr.size(), l = 0, r = n - 1;
        while (l + 1 < n && arr[l] <= arr[l + 1]) ++l;
        if (l == n - 1) return 0;
        while (r > 0 && arr[r - 1] <= arr[r]) --r;

        int ans = min(n - 1 - l, r);
        for (int i = 0, j = r; i <= l && j < n; ) {
            if (arr[i] <= arr[j]) {
                ans = min(ans, j - i - 1);
                ++i;
            } else {
                ++j;
            }
        }
        return ans;
    }
};
