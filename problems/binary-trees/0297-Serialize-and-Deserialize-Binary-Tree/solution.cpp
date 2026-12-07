// meta: difficulty=hard, ac=61.4%, tags=string, tree, depth-first-search, breadth-first-search, design, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Codec {
    void ser(TreeNode* node, string& out) {
        if (!node) {
            out += "# ";
            return;
        }
        out += to_string(node->val) + " ";
        ser(node->left, out);
        ser(node->right, out);
    }

    TreeNode* deser(istringstream& ss) {
        string tok;
        ss >> tok;
        if (tok == "#") return nullptr;
        TreeNode* node = new TreeNode(stoi(tok));
        node->left = deser(ss);
        node->right = deser(ss);
        return node;
    }

public:
    string serialize(TreeNode* root) {
        string out;
        ser(root, out);
        return out;
    }

    TreeNode* deserialize(string data) {
        istringstream ss(data);
        return deser(ss);
    }
};
