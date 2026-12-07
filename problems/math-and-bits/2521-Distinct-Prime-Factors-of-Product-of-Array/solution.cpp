// meta: difficulty=medium, ac=55.6%, tags=array, hash-table, math, number-theory, prime-factorization, euclidean-algorithm, primality-test, greatest-common-divisor, sieve-theory, prime-number-sieve
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int distinctPrimeFactors(vector<int>& nums) {
        unordered_set<int> primes;
        for (int x : nums) {
            for (int d = 2; d * d <= x; d++) {
                if (x % d == 0) {
                    primes.insert(d);
                    while (x % d == 0) x /= d;
                }
            }
            if (x > 1) primes.insert(x);
        }
        return primes.size();
    }
};
