// potd: 2020-12-10, 2022-01-25 (2x)
// meta: difficulty=easy, ac=36.0%, tags=array
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n = arr.size(), i = 0;
        while (i + 1 < n && arr[i] < arr[i + 1]) ++i;
        if (i == 0 || i == n - 1) return false;
        while (i + 1 < n && arr[i] > arr[i + 1]) ++i;
        return i == n - 1;
    }
};
