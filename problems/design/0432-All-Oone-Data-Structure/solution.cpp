// potd: 2024-09-29
// meta: difficulty=hard, ac=44.8%, tags=hash-table, linked-list, design, doubly-linked-list
#include <bits/stdc++.h>
using namespace std;

class AllOne {
    struct Bucket {
        int cnt;
        unordered_set<string> keys;
    };
    list<Bucket> buckets;
    unordered_map<string, list<Bucket>::iterator> pos;

public:
    AllOne() {}

    void inc(string key) {
        if (!pos.count(key)) {
            if (buckets.empty() || buckets.front().cnt != 1) {
                buckets.push_front({1, {}});
            }
            buckets.front().keys.insert(key);
            pos[key] = buckets.begin();
            return;
        }
        auto cur = pos[key];
        auto nxt = next(cur);
        int nc = cur->cnt + 1;
        if (nxt == buckets.end() || nxt->cnt != nc) nxt = buckets.insert(nxt, {nc, {}});
        nxt->keys.insert(key);
        pos[key] = nxt;
        cur->keys.erase(key);
        if (cur->keys.empty()) buckets.erase(cur);
    }

    void dec(string key) {
        auto cur = pos[key];
        int nc = cur->cnt - 1;
        if (nc == 0) {
            pos.erase(key);
        } else {
            auto prv = (cur == buckets.begin()) ? buckets.end() : prev(cur);
            if (prv == buckets.end() || prv->cnt != nc) prv = buckets.insert(cur, {nc, {}});
            prv->keys.insert(key);
            pos[key] = prv;
        }
        cur->keys.erase(key);
        if (cur->keys.empty()) buckets.erase(cur);
    }

    string getMaxKey() { return buckets.empty() ? "" : *buckets.back().keys.begin(); }
    string getMinKey() { return buckets.empty() ? "" : *buckets.front().keys.begin(); }
};
