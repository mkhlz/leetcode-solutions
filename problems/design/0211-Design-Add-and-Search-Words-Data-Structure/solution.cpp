// potd: 2020-08-05, 2022-01-28, 2023-03-19 (3x)
// lists: top-interview-150
// meta: difficulty=medium, ac=49.3%, tags=string, depth-first-search, design, trie
#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        int next[26];
        bool isEnd = false;
        Node() { memset(next, -1, sizeof(next)); }
    };

    vector<Node> nodes;

    bool dfs(const string& word, int idx, int cur) {
        if (idx == (int)word.size()) return nodes[cur].isEnd;
        if (word[idx] == '.') {
            for (int c = 0; c < 26; ++c) {
                if (nodes[cur].next[c] != -1 && dfs(word, idx + 1, nodes[cur].next[c])) {
                    return true;
                }
            }
            return false;
        }
        int c = word[idx] - 'a';
        if (nodes[cur].next[c] == -1) return false;
        return dfs(word, idx + 1, nodes[cur].next[c]);
    }

public:
    WordDictionary() { nodes.emplace_back(); }

    void addWord(string word) {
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
        return dfs(word, 0, 0);
    }
};
