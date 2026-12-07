// meta: difficulty=medium, ac=66.3%, tags=array, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector<int> res(n, 0);
        stack<int> st;
        int prevTime = 0;
        for (const string& log : logs) {
            int p1 = log.find(':'), p2 = log.rfind(':');
            int id = stoi(log.substr(0, p1));
            bool isStart = (log[p1 + 1] == 's');
            int t = stoi(log.substr(p2 + 1));

            if (isStart) {
                if (!st.empty()) res[st.top()] += t - prevTime;
                st.push(id);
                prevTime = t;
            } else {
                res[st.top()] += t - prevTime + 1;
                st.pop();
                prevTime = t + 1;
            }
        }
        return res;
    }
};
