// potd: 2023-03-18
// meta: difficulty=medium, ac=78.6%, tags=array, linked-list, stack, design, doubly-linked-list, data-stream
#include <bits/stdc++.h>
using namespace std;

class BrowserHistory {
    vector<string> hist;
    int cur = 0, end = 0;

public:
    BrowserHistory(string homepage) {
        hist.push_back(homepage);
    }

    void visit(string url) {
        if (++cur == (int)hist.size()) hist.push_back(url);
        else hist[cur] = url;
        end = cur;
    }

    string back(int steps) {
        cur = max(0, cur - steps);
        return hist[cur];
    }

    string forward(int steps) {
        cur = min(end, cur + steps);
        return hist[cur];
    }
};
