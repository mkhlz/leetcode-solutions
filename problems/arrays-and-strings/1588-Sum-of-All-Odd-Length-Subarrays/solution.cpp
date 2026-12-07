// meta: difficulty=easy, ac=84.3%, tags=array, math, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n = arr.size(), sum = 0;
        for (int i = 0; i < n; ++i) {
            int totalSub = (i + 1) * (n - i);
            int oddSub = (totalSub + 1) / 2;
            sum += arr[i] * oddSub;
        }
        return sum;
    }
};
