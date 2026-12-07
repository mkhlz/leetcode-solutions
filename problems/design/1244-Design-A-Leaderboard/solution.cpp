// meta: difficulty=medium, ac=68.0%, tags=hash-table, design, sorting
#include <bits/stdc++.h>
using namespace std;

class Leaderboard {
    unordered_map<int, int> score;
    multiset<int, greater<int>> sortedScores;

public:
    Leaderboard() {}

    void addScore(int playerId, int s) {
        if (score.count(playerId)) sortedScores.erase(sortedScores.find(score[playerId]));
        score[playerId] += s;
        sortedScores.insert(score[playerId]);
    }

    int top(int K) {
        int sum = 0;
        auto it = sortedScores.begin();
        while (K-- && it != sortedScores.end()) sum += *it++;
        return sum;
    }

    void reset(int playerId) {
        sortedScores.erase(sortedScores.find(score[playerId]));
        score.erase(playerId);
    }
};
