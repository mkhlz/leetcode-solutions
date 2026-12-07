// potd: 2024-05-10
// meta: difficulty=medium, ac=69.5%, tags=array, two-pointers, binary-search, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        int n = arr.size();
        double l = 0.0, r = 1.0;
        while (true) {
            double mid = (l + r) * 0.5;
            int cnt = 0, p = 0, q = 1;
            for (int i = 0, j = 1; i < n - 1; ++i) {
                while (j < n && arr[i] > mid * arr[j]) ++j;
                cnt += n - j;
                if (j < n && arr[i] * q > p * arr[j]) { p = arr[i]; q = arr[j]; }
            }
            if (cnt == k) return {p, q};
            if (cnt < k) l = mid;
            else r = mid;
        }
    }
};
