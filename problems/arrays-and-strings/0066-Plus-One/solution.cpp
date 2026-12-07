// potd: 2020-07-07, 2026-01-01 (2x)
// lists: top-interview-150, programming-skills
// meta: difficulty=easy, ac=50.9%, tags=array, math
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for (int i = (int)digits.size() - 1; i >= 0; --i) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }
            digits[i] = 0;
        }
        digits.insert(digits.begin(), 1);
        return digits;
    }
};
