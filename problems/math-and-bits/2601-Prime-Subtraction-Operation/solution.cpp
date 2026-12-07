// potd: 2024-11-11
// meta: difficulty=medium, ac=55.3%, tags=array, math, binary-search, greedy, number-theory
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool primeSubOperation(vector<int>& nums) {
        int mx = *max_element(nums.begin(), nums.end());
        vector<bool> isPrime(mx + 1, true);
        isPrime[0] = isPrime[1] = false;
        for (int i = 2; i * i <= mx; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= mx; j += i) isPrime[j] = false;
            }
        }
        int prev = 0;
        for (int x : nums) {
            if (x <= prev) return false;
            int chosen = x;
            for (int p = x - prev - 1; p >= 2; p--) {
                if (isPrime[p]) {
                    chosen = x - p;
                    break;
                }
            }
            prev = chosen;
        }
        return true;
    }
};
