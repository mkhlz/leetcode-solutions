// potd: 2023-02-22
// meta: difficulty=medium, ac=74.9%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool canShip(const vector<int>& weights, int days, int cap) {
        int used = 1, cur = 0;
        for (int w : weights) {
            if (cur + w > cap) {
                ++used;
                cur = w;
            } else {
                cur += w;
            }
        }
        return used <= days;
    }

public:
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end());
        int r = accumulate(weights.begin(), weights.end(), 0);
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (canShip(weights, days, mid)) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
