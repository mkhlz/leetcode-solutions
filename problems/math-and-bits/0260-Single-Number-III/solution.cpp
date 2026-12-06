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
