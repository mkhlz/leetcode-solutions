// potd: 2021-02-08, 2022-04-25 (2x)
#include <bits/stdc++.h>
using namespace std;

class Iterator {
public:
    Iterator(const vector<int>& nums);
    int next();
    bool hasNext() const;
};

class PeekingIterator : public Iterator {
    bool hasPeeked = false;
    int peekVal = 0;

public:
    PeekingIterator(const vector<int>& nums) : Iterator(nums) {}

    int peek() {
        if (!hasPeeked) {
            peekVal = Iterator::next();
            hasPeeked = true;
        }
        return peekVal;
    }

    int next() {
        if (hasPeeked) {
            hasPeeked = false;
            return peekVal;
        }
        return Iterator::next();
    }

    bool hasNext() const {
        return hasPeeked || Iterator::hasNext();
    }
};
