// potd: 2023-02-15
// meta: difficulty=easy, ac=45.8%, tags=array, math
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int> res;
        for (int i = (int)num.size() - 1; i >= 0 || k > 0; --i) {
            if (i >= 0) k += num[i];
            res.push_back(k % 10);
            k /= 10;
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
