// meta: difficulty=easy, ac=54.3%, tags=array, two-pointers
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size(), zeros = count(arr.begin(), arr.end(), 0);
        for (int i = n - 1, j = n + zeros - 1; i >= 0; --i, --j) {
            if (j < n) arr[j] = arr[i];
            if (arr[i] == 0 && --j < n) arr[j] = 0;
        }
    }
};
