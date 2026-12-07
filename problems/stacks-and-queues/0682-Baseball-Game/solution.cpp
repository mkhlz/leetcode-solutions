// potd: 2022-04-10
// lists: programming-skills
// meta: difficulty=easy, ac=81.4%, tags=array, stack, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> st;
        for (const string& op : operations) {
            if (op == "+") st.push_back(st.back() + st[st.size() - 2]);
            else if (op == "D") st.push_back(2 * st.back());
            else if (op == "C") st.pop_back();
            else st.push_back(stoi(op));
        }
        return accumulate(st.begin(), st.end(), 0);
    }
};
