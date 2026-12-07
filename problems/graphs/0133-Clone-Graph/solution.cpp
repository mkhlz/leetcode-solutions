// potd: 2020-10-20, 2022-02-23, 2023-04-08 (3x)
// lists: top-interview-150
// meta: difficulty=medium, ac=66.6%, tags=hash-table, depth-first-search, breadth-first-search, graph
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() : val(0) {}
    Node(int _val) : val(_val) {}
    Node(int _val, vector<Node*> _neighbors) : val(_val), neighbors(_neighbors) {}
};

class Solution {
    unordered_map<Node*, Node*> copies;

public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;
        if (copies.count(node)) return copies[node];

        Node* copy = new Node(node->val);
        copies[node] = copy;
        for (Node* nxt : node->neighbors) {
            copy->neighbors.push_back(cloneGraph(nxt));
        }
        return copy;
    }
};
