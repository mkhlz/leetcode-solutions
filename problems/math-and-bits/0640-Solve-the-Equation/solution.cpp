// meta: difficulty=medium, ac=47.3%, tags=math, string, simulation, linear-algebra
#include <bits/stdc++.h>
using namespace std;

class Solution {
    pair<int, int> parse(const string& s) {
        int xCoef = 0, cSum = 0, i = 0, n = s.size();
        while (i < n) {
            int sign = 1;
            if (s[i] == '+' || s[i] == '-') sign = (s[i++] == '+') ? 1 : -1;
            int num = 0;
            bool hasNum = false;
            while (i < n && isdigit(s[i])) {
                num = num * 10 + (s[i++] - '0');
                hasNum = true;
            }
            if (i < n && s[i] == 'x') {
                xCoef += sign * (hasNum ? num : 1);
                ++i;
            } else {
                cSum += sign * num;
            }
        }
        return {xCoef, cSum};
    }

public:
    string solveEquation(string equation) {
        int eq = equation.find('=');
        auto [lx, lc] = parse(equation.substr(0, eq));
        auto [rx, rc] = parse(equation.substr(eq + 1));
        int x = lx - rx, c = rc - lc;
        if (x == 0) return c == 0 ? "Infinite solutions" : "No solution";
        return "x=" + to_string(c / x);
    }
};
