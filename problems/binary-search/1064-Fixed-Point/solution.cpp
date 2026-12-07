// meta: difficulty=easy, ac=64.3%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int fixedPoint(vector<int>& arr) {
        int l = 0, r = (int)arr.size() - 1, ans = -1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (arr[mid] == mid) { ans = mid; r = mid - 1; }
            else if (arr[mid] < mid) l = mid + 1;
            else r = mid - 1;
        }
        return ans;
    }
};
