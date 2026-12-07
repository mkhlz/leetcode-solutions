// meta: difficulty=medium, ac=49.7%, tags=hash-table, design, heap-priority-queue, data-stream, ordered-set
#include <bits/stdc++.h>
using namespace std;

class StockPrice {
    int latestTime = 0;
    unordered_map<int, int> prices;
    multiset<int> vals;

public:
    StockPrice() {}

    void update(int timestamp, int price) {
        if (prices.count(timestamp)) {
            vals.erase(vals.find(prices[timestamp]));
        }
        prices[timestamp] = price;
        vals.insert(price);
        latestTime = max(latestTime, timestamp);
    }

    int current() { return prices[latestTime]; }
    int maximum() { return *vals.rbegin(); }
    int minimum() { return *vals.begin(); }
};
