// potd: 2020-09-25, 2024-09-18 (2x)
// meta: difficulty=medium, ac=44.2%, tags=array, string, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> s;
        for (int x : nums) s.push_back(to_string(x));
        sort(s.begin(), s.end(), [](const string& a, const string& b) {
            return a + b > b + a;
        });
        if (s[0] == "0") return "0";
        string res;
        for (const string& x : s) res += x;
        return res;
    }
};
