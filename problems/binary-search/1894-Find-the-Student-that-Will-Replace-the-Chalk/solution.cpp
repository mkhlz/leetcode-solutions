// potd: 2024-09-02
// meta: difficulty=medium, ac=53.2%, tags=array, binary-search, simulation, prefix-sum
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    int chalkReplacer(vector<int>& chalk, int k) {
        k %= accumulate(chalk.begin(), chalk.end(), 0LL);
        for (int i = 0; i < (int)chalk.size(); ++i) {
            if (k < chalk[i]) return i;
            k -= chalk[i];
        }
        return 0;
    }
};
