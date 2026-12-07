// meta: difficulty=easy, ac=55.8%, tags=math, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string convertToBase7(int num) {
        if (num == 0) return "0";
        bool neg = num < 0;
        num = abs(num);
        string res;
        while (num > 0) {
            res.push_back('0' + num % 7);
            num /= 7;
        }
        if (neg) res.push_back('-');
        reverse(res.begin(), res.end());
        return res;
    }
};
