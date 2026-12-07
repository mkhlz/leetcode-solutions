// meta: difficulty=medium, ac=59.8%, tags=hash-table, string, design, ordered-set
#include <bits/stdc++.h>
using namespace std;

class LogSystem {
    vector<pair<string, int>> logs;
    unordered_map<string, int> len = {
        {"Year", 4}, {"Month", 7}, {"Day", 10}, {"Hour", 13}, {"Minute", 16}, {"Second", 19}
    };

public:
    LogSystem() {}

    void put(int id, string timestamp) {
        logs.push_back({timestamp, id});
    }

    vector<int> retrieve(string start, string end, string granularity) {
        int L = len[granularity];
        string s = start.substr(0, L), e = end.substr(0, L);
        vector<int> res;
        for (auto& [ts, id] : logs) {
            string t = ts.substr(0, L);
            if (s <= t && t <= e) res.push_back(id);
        }
        return res;
    }
};
