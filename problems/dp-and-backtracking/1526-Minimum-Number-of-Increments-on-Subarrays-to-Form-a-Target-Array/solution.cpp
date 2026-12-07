// potd: 2025-10-30
// meta: difficulty=hard, ac=78.3%, tags=array, dynamic-programming, stack, greedy, monotonic-stack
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
