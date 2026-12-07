// potd: 2023-10-12
// meta: difficulty=hard, ac=42.2%, tags=array, binary-search, interactive, ternary-search
#include <bits/stdc++.h>
using namespace std;

class MountainArray {
public:
    int get(int index);
    int length();
};

class Solution {
public:
    int findInMountainArray(int target, MountainArray& mountainArr) {
        int n = mountainArr.length();
        int l = 0, r = n - 1;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (mountainArr.get(mid) < mountainArr.get(mid + 1)) l = mid + 1;
            else r = mid;
        }
        int peak = l;

        auto bs = [&](int lo, int hi, bool asc) -> int {
            while (lo <= hi) {
                int mid = lo + (hi - lo) / 2;
                int val = mountainArr.get(mid);
                if (val == target) return mid;
                if ((val < target) == asc) lo = mid + 1;
                else hi = mid - 1;
            }
            return -1;
        };

        int ans = bs(0, peak, true);
        return ans != -1 ? ans : bs(peak + 1, n - 1, false);
    }
};
