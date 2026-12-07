// potd: 2025-10-30
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minNumberOperations(vector<int>& target) {
        int ops = target[0];
        for (int i = 1; i < (int)target.size(); ++i) {
            if (target[i] > target[i - 1]) ops += target[i] - target[i - 1];
        }
        return ops;
    }
};
