// potd: 2024-07-14
// meta: difficulty=hard, ac=65.3%, tags=hash-table, string, stack, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string countOfAtoms(string formula) {
        stack<map<string, int>> st;
        st.emplace();
        int n = formula.size(), i = 0;
        while (i < n) {
            if (formula[i] == '(') {
                st.emplace();
                ++i;
            } else if (formula[i] == ')') {
                auto top = move(st.top()); st.pop();
                ++i;
                int mul = 0;
                while (i < n && isdigit(formula[i])) mul = mul * 10 + (formula[i++] - '0');
                mul = max(1, mul);
                for (auto& [atom, cnt] : top) st.top()[atom] += cnt * mul;
            } else {
                int start = i++;
                while (i < n && islower(formula[i])) ++i;
                string atom = formula.substr(start, i - start);
                int cnt = 0;
                while (i < n && isdigit(formula[i])) cnt = cnt * 10 + (formula[i++] - '0');
                st.top()[atom] += max(1, cnt);
            }
        }
        string res;
        for (auto& [atom, cnt] : st.top()) {
            res += atom;
            if (cnt > 1) res += to_string(cnt);
        }
        return res;
    }
};
