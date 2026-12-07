// potd: 2023-12-11
// meta: difficulty=easy, ac=61.6%, tags=array
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size(), q = n / 4;
        for (int i = 0; i < n - q; ++i) {
            if (arr[i] == arr[i + q]) return arr[i];
        }
        return arr[0];
    }
};
