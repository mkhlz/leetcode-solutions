// meta: difficulty=medium, ac=45.8%, tags=string, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string strWithout3a3b(int a, int b) {
        string res;
        while (a > 0 || b > 0) {
            int n = res.size();
            bool writeA = false;
            if (n >= 2 && res[n - 1] == res[n - 2]) writeA = (res[n - 1] == 'b');
            else writeA = (a >= b);
            if (writeA) { res.push_back('a'); --a; }
            else { res.push_back('b'); --b; }
        }
        return res;
    }
};
