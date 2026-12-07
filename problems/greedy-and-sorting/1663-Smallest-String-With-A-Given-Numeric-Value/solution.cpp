// potd: 2021-01-28, 2022-03-22 (2x)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string getSmallestString(int n, int k) {
        string res(n, 'a');
        k -= n;
        for (int i = n - 1; i >= 0 && k > 0; --i) {
            int add = min(25, k);
            res[i] += add;
            k -= add;
        }
        return res;
    }
};
