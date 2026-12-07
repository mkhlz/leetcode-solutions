// potd: 2023-10-31
// meta: difficulty=medium, ac=88.4%, tags=array, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        for (int i = (int)pref.size() - 1; i >= 1; --i) {
            pref[i] ^= pref[i - 1];
        }
        return pref;
    }
};
