// meta: difficulty=hard, ac=61.3%, tags=design, heap-priority-queue, data-stream, ordered-set
#include <bits/stdc++.h>
using namespace std;
class SORTracker {
    using Item = pair<int, string>;
    set<Item> s; set<Item>::iterator cur;
public:
    SORTracker() { cur = s.end(); }
    void add(string name, int score) {
        Item item{-score, name}; s.insert(item);
        if (cur == s.end() || item < *cur) --cur;
    }
    string get() { return (cur++)->second; }
};
