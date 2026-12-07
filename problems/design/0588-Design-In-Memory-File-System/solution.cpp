// meta: difficulty=hard, ac=48.4%, tags=hash-table, string, design, trie, sorting
#include <bits/stdc++.h>
using namespace std;

class FileSystem {
    struct Node {
        bool isFile = false;
        string content;
        map<string, Node*> children;
    };
    Node* root = new Node();

    Node* traverse(const string& path, bool create) {
        Node* cur = root;
        stringstream ss(path);
        string seg;
        while (getline(ss, seg, '/')) {
            if (seg.empty()) continue;
            if (!cur->children.count(seg)) {
                if (!create) return nullptr;
                cur->children[seg] = new Node();
            }
            cur = cur->children[seg];
        }
        return cur;
    }

public:
    FileSystem() {}

    vector<string> ls(string path) {
        Node* node = traverse(path, false);
        if (node->isFile) return {path.substr(path.rfind('/') + 1)};
        vector<string> res;
        for (auto& [name, _] : node->children) res.push_back(name);
        return res;
    }

    void mkdir(string path) { traverse(path, true); }

    void addContentToFile(string filePath, string content) {
        Node* node = traverse(filePath, true);
        node->isFile = true;
        node->content += content;
    }

    string readContentFromFile(string filePath) {
        return traverse(filePath, false)->content;
    }
};
