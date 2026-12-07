// meta: difficulty=medium, ac=28.8%, tags=math, number-theory, primality-test
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool isPrime(int x) {
        if (x < 2) return false;
        for (int d = 2; d * d <= x; ++d) if (x % d == 0) return false;
        return true;
    }

public:
    int primePalindrome(int n) {
        if (n <= 11) {
            for (int x = max(2, n); x <= 11; ++x) {
                string s = to_string(x);
                if (s == string(s.rbegin(), s.rend()) && isPrime(x)) return x;
            }
        }
        for (int half = 1; half < 100000; ++half) {
            string s = to_string(half);
            string r(s.rbegin() + 1, s.rend());
            int cand = stoi(s + r);
            if (cand >= n && isPrime(cand)) return cand;
        }
        return -1;
    }
};
