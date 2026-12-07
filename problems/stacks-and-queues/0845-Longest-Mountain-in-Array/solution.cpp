// potd: 2020-11-16
// meta: difficulty=medium, ac=42.7%, tags=array, two-pointers, dynamic-programming, enumeration
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size(), best = 0, i = 1;
        while (i < n) {
            int up = 0, down = 0;
            while (i < n && arr[i] == arr[i - 1]) ++i;
            while (i < n && arr[i] > arr[i - 1]) { ++up; ++i; }
            while (i < n && arr[i] < arr[i - 1]) { ++down; ++i; }
            if (up > 0 && down > 0) best = max(best, up + down + 1);
        }
        return best;
    }
};
