// meta: difficulty=medium, ac=64.6%, tags=math, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMinFibonacciNumbers(int k) {
        vector<int> fib{1, 1};
        while (fib.back() < k) fib.push_back(fib.back() + fib[fib.size() - 2]);
        int ans = 0;
        for (int i = (int)fib.size() - 1; i >= 0 && k > 0; --i) {
            if (fib[i] <= k) { k -= fib[i]; ++ans; }
        }
        return ans;
    }
};
