// meta: difficulty=medium, ac=46.9%, tags=array, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findBestValue(vector<int>& arr, int target) {
        auto sumWith = [&](int v) {
            int s = 0;
            for (int x : arr) s += min(x, v);
            return s;
        };
        int l = 0, r = *max_element(arr.begin(), arr.end());
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (sumWith(mid) >= target) r = mid;
            else l = mid + 1;
        }
        return abs(sumWith(l - 1) - target) <= abs(sumWith(l) - target) ? l - 1 : l;
    }
};
