// meta: difficulty=hard, ac=41.7%, tags=array, dynamic-programming, stack, sorting, monotonic-stack, ordered-set
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int oddEvenJumps(vector<int>& arr) {
        int n = arr.size();
        vector<bool> odd(n, false), even(n, false);
        odd[n - 1] = even[n - 1] = true;
        map<int, int> pos;
        pos[arr[n - 1]] = n - 1;
        int ans = 1;

        for (int i = n - 2; i >= 0; --i) {
            auto hi = pos.lower_bound(arr[i]);
            if (hi != pos.end()) odd[i] = even[hi->second];
            auto lo = pos.upper_bound(arr[i]);
            if (lo != pos.begin()) even[i] = odd[prev(lo)->second];
            pos[arr[i]] = i;
            if (odd[i]) ++ans;
        }
        return ans;
    }
};
