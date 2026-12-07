// potd: 2021-03-20, 2022-04-24, 2023-05-31 (3x)
// meta: difficulty=medium, ac=74.8%, tags=hash-table, string, design
#include <bits/stdc++.h>
using namespace std;

class UndergroundSystem {
    unordered_map<int, pair<string, int>> inTransit;
    unordered_map<string, pair<long long, int>> stats;

public:
    UndergroundSystem() {}

    void checkIn(int id, string stationName, int t) {
        inTransit[id] = {stationName, t};
    }

    void checkOut(int id, string stationName, int t) {
        auto [start, t0] = inTransit[id];
        inTransit.erase(id);
        string key = start + "->" + stationName;
        stats[key].first += t - t0;
        stats[key].second++;
    }

    double getAverageTime(string startStation, string endStation) {
        auto& [total, cnt] = stats[startStation + "->" + endStation];
        return (double)total / cnt;
    }
};
