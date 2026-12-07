// potd: 2021-01-06, 2023-03-06 (2x)
// lists: binary-search
// meta: difficulty=easy, ac=64.1%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int l = 0, r = arr.size();
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (arr[mid] - (mid + 1) < k) l = mid + 1;
            else r = mid;
        }
        return l + k;
    }
};
