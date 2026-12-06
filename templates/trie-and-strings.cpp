#include <bits/stdc++.h>
using namespace std;

// 1. Compact Trie for lowercase English letters
struct Trie {
    struct Node {
        int next[26];
        bool isEnd = false;
        Node() { memset(next, -1, sizeof(next)); }
    };

    vector<Node> nodes;
    Trie() { nodes.emplace_back(); }

    void insert(const string& word) {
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

    bool search(const string& word) const {
        int cur = 0;
        for (char ch : word) {
            int c = ch - 'a';
            if (nodes[cur].next[c] == -1) return false;
            cur = nodes[cur].next[c];
        }
        return nodes[cur].isEnd;
    }

    bool startsWith(const string& prefix) const {
        int cur = 0;
        for (char ch : prefix) {
            int c = ch - 'a';
            if (nodes[cur].next[c] == -1) return false;
            cur = nodes[cur].next[c];
        }
        return true;
    }
};

// 2. KMP Prefix Function (pi[i] = longest proper prefix of s[0..i] that is also a suffix)
vector<int> prefixFunction(const string& s) {
    int n = s.size();
    vector<int> pi(n, 0);
    for (int i = 1; i < n; ++i) {
        int j = pi[i - 1];
        while (j > 0 && s[i] != s[j]) j = pi[j - 1];
        if (s[i] == s[j]) ++j;
        pi[i] = j;
    }
    return pi;
}

// 3. Z-Algorithm (z[i] = LCP of s and s[i..])
vector<int> zFunction(const string& s) {
    int n = s.size();
    vector<int> z(n, 0);
    for (int i = 1, l = 0, r = 0; i < n; ++i) {
        if (i <= r) z[i] = min(r - i + 1, z[i - l]);
        while (i + z[i] < n && s[z[i]] == s[i + z[i]]) ++z[i];
        if (i + z[i] - 1 > r) {
            l = i;
            r = i + z[i] - 1;
        }
    }
    return z;
}
