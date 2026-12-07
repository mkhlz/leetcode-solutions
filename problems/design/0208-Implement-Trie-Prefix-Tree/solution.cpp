// potd: 2020-05-14, 2021-10-08, 2023-03-17 (3x)
// lists: top-interview-150, leetcode-75, top-100-liked
// meta: difficulty=medium, ac=70.3%, tags=hash-table, string, design, trie
#include <bits/stdc++.h>
using namespace std;

class Trie {
    struct Node {
        int next[26];
        bool isEnd = false;
        Node() { memset(next, -1, sizeof(next)); }
    };

    vector<Node> nodes;

public:
    Trie() { nodes.emplace_back(); }

    void insert(string word) {
        int cur = 0;
        for (char ch : word) {
            int c = ch - 'a';
            if (nodes[cur].next[c] == -1) {
                nodes[cur].next[c] = nodes.size();
                nodes.emplace_back();
            }
            cur = nodes[cur].next[c];
        }
        nodes[cur].isEnd = true;
    }

    bool search(string word) {
        int cur = 0;
        for (char ch : word) {
            int c = ch - 'a';
            if (nodes[cur].next[c] == -1) return false;
            cur = nodes[cur].next[c];
        }
        return nodes[cur].isEnd;
    }

    bool startsWith(string prefix) {
        int cur = 0;
        for (char ch : prefix) {
            int c = ch - 'a';
            if (nodes[cur].next[c] == -1) return false;
            cur = nodes[cur].next[c];
        }
        return true;
    }
};
