// potd: 2025-03-14
// meta: difficulty=medium, ac=49.9%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int maximumCandies(vector<int>& candies, ll k) {
        ll l = 0, r = *max_element(candies.begin(), candies.end());
        while (l < r) {
            ll mid = l + (r - l + 1) / 2;
            ll kids = 0;
            for (int c : candies) kids += c / mid;
            if (kids >= k) l = mid;
            else r = mid - 1;
        }
        return l;
    }
};
