// potd: 2023-12-12, 2026-07-27 (2x)
// meta: difficulty=easy, ac=85.0%, tags=array, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int m1 = 0, m2 = 0;
        for (int x : nums) {
            if (x > m1) { m2 = m1; m1 = x; }
            else if (x > m2) m2 = x;
        }
        return (m1 - 1) * (m2 - 1);
    }
};
