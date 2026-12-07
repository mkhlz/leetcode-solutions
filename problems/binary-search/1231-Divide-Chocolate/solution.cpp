// meta: difficulty=hard, ac=60.8%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximizeSweetness(vector<int>& sweetness, int k) {
        int l = *min_element(sweetness.begin(), sweetness.end());
        int r = accumulate(sweetness.begin(), sweetness.end(), 0) / (k + 1);
        while (l < r) {
            int mid = l + (r - l + 1) / 2;
            int pieces = 0, cur = 0;
            for (int s : sweetness) {
                cur += s;
                if (cur >= mid) { ++pieces; cur = 0; }
            }
            if (pieces >= k + 1) l = mid;
            else r = mid - 1;
        }
        return l;
    }
};
