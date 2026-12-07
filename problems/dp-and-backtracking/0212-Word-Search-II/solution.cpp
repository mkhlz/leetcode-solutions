// potd: 2020-06-30, 2021-10-09, 2022-11-05 (3x)
// lists: top-interview-150
// meta: difficulty=hard, ac=39.2%, tags=array, string, backtracking, trie, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    struct Node {
        int next[26];
        string word;
        Node() { memset(next, -1, sizeof(next)); }
    };
    vector<Node> trie;

    void insert(const string& w) {
        int cur = 0;
        for (char ch : w) {
            int c = ch - 'a';
            if (trie[cur].next[c] == -1) {
                trie[cur].next[c] = trie.size();
                trie.emplace_back();
            }
            cur = trie[cur].next[c];
        }
        trie[cur].word = w;
    }

    void dfs(vector<vector<char>>& b, int r, int c, int cur, vector<string>& res) {
        char ch = b[r][c];
        if (ch == '#' || trie[cur].next[ch - 'a'] == -1) return;
        cur = trie[cur].next[ch - 'a'];
        if (!trie[cur].word.empty()) {
            res.push_back(trie[cur].word);
            trie[cur].word.clear();
        }
        b[r][c] = '#';
        int m = b.size(), n = b[0].size();
        if (r > 0) dfs(b, r - 1, c, cur, res);
        if (r + 1 < m) dfs(b, r + 1, c, cur, res);
        if (c > 0) dfs(b, r, c - 1, cur, res);
        if (c + 1 < n) dfs(b, r, c + 1, cur, res);
        b[r][c] = ch;
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        trie.emplace_back();
        for (const string& w : words) insert(w);
        vector<string> res;
        for (int i = 0; i < (int)board.size(); ++i) {
            for (int j = 0; j < (int)board[0].size(); ++j) {
                dfs(board, i, j, 0, res);
            }
        }
        return res;
    }
};
