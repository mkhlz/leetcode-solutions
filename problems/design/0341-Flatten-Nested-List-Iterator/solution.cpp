// potd: 2021-04-13, 2022-05-08, 2023-10-20 (3x)
// meta: difficulty=medium, ac=66.0%, tags=stack, tree, depth-first-search, design, queue, iterator
#include <bits/stdc++.h>
using namespace std;

class NestedInteger {
public:
    bool isInteger() const;
    int getInteger() const;
    const vector<NestedInteger>& getList() const;
};

class NestedIterator {
    vector<int> flat;
    int idx = 0;

    void flatten(const vector<NestedInteger>& list) {
        for (const auto& ni : list) {
            if (ni.isInteger()) flat.push_back(ni.getInteger());
            else flatten(ni.getList());
        }
    }

public:
    NestedIterator(vector<NestedInteger>& nestedList) {
        flatten(nestedList);
    }

    int next() { return flat[idx++]; }
    bool hasNext() { return idx < (int)flat.size(); }
};
