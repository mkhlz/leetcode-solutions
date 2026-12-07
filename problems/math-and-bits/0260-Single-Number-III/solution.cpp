// potd: 2020-07-24, 2021-11-06, 2024-05-31 (3x)
// meta: difficulty=medium, ac=70.1%, tags=array, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        ll xors = 0;
        for (int x : nums) xors ^= x;
        ll lowbit = xors & -xors;
        int a = 0, b = 0;
        for (int x : nums) {
            if (x & lowbit) a ^= x;
            else b ^= x;
        }
        return {a, b};
    }
};
