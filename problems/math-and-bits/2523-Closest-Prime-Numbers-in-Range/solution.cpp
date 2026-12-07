// potd: 2025-03-07
// meta: difficulty=medium, ac=52.3%, tags=math, number-theory, primality-test, sieve-theory, prime-number-sieve
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
        vector<bool> isPrime(right + 1, true);
        isPrime[0] = isPrime[1] = false;
        for (int i = 2; i * i <= right; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= right; j += i) isPrime[j] = false;
            }
        }
        int prev = -1, bestDiff = INT_MAX;
        vector<int> ans = {-1, -1};
        for (int i = max(2, left); i <= right; i++) {
            if (!isPrime[i]) continue;
            if (prev != -1 && i - prev < bestDiff) {
                bestDiff = i - prev;
                ans = {prev, i};
            }
            prev = i;
        }
        return ans;
    }
};
