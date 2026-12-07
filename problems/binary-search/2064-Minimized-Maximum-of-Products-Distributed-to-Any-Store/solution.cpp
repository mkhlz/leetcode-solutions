// potd: 2024-11-14
// meta: difficulty=medium, ac=63.2%, tags=array, binary-search, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimizedMaximum(int n, vector<int>& quantities) {
        int l = 1, r = *max_element(quantities.begin(), quantities.end());
        while (l < r) {
            int mid = l + (r - l) / 2;
            long long stores = 0;
            for (int q : quantities) stores += (q + mid - 1) / mid;
            if (stores <= n) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
