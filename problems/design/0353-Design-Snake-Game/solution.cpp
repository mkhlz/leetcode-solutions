// meta: difficulty=medium, ac=40.1%, tags=array, hash-table, design, queue, simulation
#include <bits/stdc++.h>
using namespace std;

class SnakeGame {
    int w, h, score = 0, foodIdx = 0;
    vector<vector<int>> food;
    deque<pair<int, int>> body;
    unordered_set<long long> occupied;

    long long key(int r, int c) { return (1LL * r << 32) | (unsigned int)c; }

public:
    SnakeGame(int width, int height, vector<vector<int>>& food)
        : w(width), h(height), food(food) {
        body.push_back({0, 0});
        occupied.insert(key(0, 0));
    }

    int move(string direction) {
        auto [r, c] = body.front();
        if (direction == "U") --r;
        else if (direction == "D") ++r;
        else if (direction == "L") --c;
        else ++c;

        if (r < 0 || r >= h || c < 0 || c >= w) return -1;

        bool eat = (foodIdx < (int)food.size() && r == food[foodIdx][0] && c == food[foodIdx][1]);
        if (!eat) {
            auto [tr, tc] = body.back();
            body.pop_back();
            occupied.erase(key(tr, tc));
        } else {
            ++foodIdx;
            ++score;
        }

        if (occupied.count(key(r, c))) return -1;
        body.push_front({r, c});
        occupied.insert(key(r, c));
        return score;
    }
};
