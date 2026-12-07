// meta: difficulty=medium, ac=58.8%, tags=array, hash-table, design, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

class TicTacToe {
    int n;
    vector<int> rows, cols;
    int diag = 0, anti = 0;

public:
    TicTacToe(int n) : n(n), rows(n, 0), cols(n, 0) {}

    int move(int row, int col, int player) {
        int d = (player == 1) ? 1 : -1;
        rows[row] += d;
        cols[col] += d;
        if (row == col) diag += d;
        if (row + col == n - 1) anti += d;
        if (abs(rows[row]) == n || abs(cols[col]) == n || abs(diag) == n || abs(anti) == n) {
            return player;
        }
        return 0;
    }
};
