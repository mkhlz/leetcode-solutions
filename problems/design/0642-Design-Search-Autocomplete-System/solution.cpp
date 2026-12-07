// meta: difficulty=hard, ac=50.2%, tags=string, depth-first-search, design, trie, sorting, heap-priority-queue, data-stream
#include <bits/stdc++.h>
using namespace std;

class AutocompleteSystem {
    struct Node {
        unordered_map<char, Node*> next;
        unordered_map<string, int> counts;
    };
    Node* root = new Node();
    Node* curNode;
    string curQuery;

    void insert(const string& s, int times) {
        Node* cur = root;
        for (char c : s) {
            if (!cur->next[c]) cur->next[c] = new Node();
            cur = cur->next[c];
            cur->counts[s] += times;
        }
    }

public:
    AutocompleteSystem(vector<string>& sentences, vector<int>& times) {
        curNode = root;
        for (int i = 0; i < (int)sentences.size(); ++i) insert(sentences[i], times[i]);
    }

    vector<string> input(char c) {
        if (c == '#') {
            insert(curQuery, 1);
            curQuery.clear();
            curNode = root;
            return {};
        }
        curQuery.push_back(c);
        if (curNode) curNode = curNode->next.count(c) ? curNode->next[c] : nullptr;
        if (!curNode) return {};

        vector<pair<int, string>> cands;
        for (auto& [s, cnt] : curNode->counts) cands.push_back({-cnt, s});
        sort(cands.begin(), cands.end());
        vector<string> res;
        for (int i = 0; i < min(3, (int)cands.size()); ++i) res.push_back(cands[i].second);
        return res;
    }
};
