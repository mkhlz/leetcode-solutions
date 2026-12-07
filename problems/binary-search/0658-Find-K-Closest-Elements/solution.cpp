// potd: 2021-07-02, 2022-09-29 (2x)
// lists: binary-search
// meta: difficulty=medium, ac=50.3%, tags=array, two-pointers, binary-search, sliding-window, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int l = 0, r = (int)arr.size() - k;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (x - arr[mid] > arr[mid + k] - x) l = mid + 1;
            else r = mid;
        }
        return vector<int>(arr.begin() + l, arr.begin() + l + k);
    }
};
