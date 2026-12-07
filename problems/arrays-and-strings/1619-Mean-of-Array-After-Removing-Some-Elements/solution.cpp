// meta: difficulty=easy, ac=72.6%, tags=array, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double trimMean(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int n = arr.size(), trim = n / 20;
        double sum = accumulate(arr.begin() + trim, arr.end() - trim, 0.0);
        return sum / (n - 2 * trim);
    }
};
