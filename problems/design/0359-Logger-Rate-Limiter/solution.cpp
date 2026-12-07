// meta: difficulty=easy, ac=76.9%, tags=hash-table, design, data-stream
#include <bits/stdc++.h>
using namespace std;

class Logger {
    unordered_map<string, int> nextAllowed;

public:
    Logger() {}

    bool shouldPrintMessage(int timestamp, string message) {
        if (timestamp < nextAllowed[message]) return false;
        nextAllowed[message] = timestamp + 10;
        return true;
    }
};
