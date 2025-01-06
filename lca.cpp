#include <iostream>
using namespace std;

class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) {
        val = value;
        left = nullptr;
        right = nullptr;
    }
};

class BST {
private:
    TreeNode* root;

    TreeNode* LCAHelper(TreeNode* node, int p, int q) {
        if (node == nullptr) return nullptr;

        if (node->val > p && node->val > q)
            return LCAHelper(node->left, p, q);
        else if (node->val < p && node->val < q)
            return LCAHelper(node->right, p, q);
        else
            return node;
    }

public:
    BST() {
        root = nullptr;
    }

    void insert(int value) {
        root = insertHelper(root, value);
    }

    TreeNode* insertHelper(TreeNode* node, int value) {
        if (node == nullptr) {
            return new TreeNode(value);
        }

        if (value < node->val) {
            node->left = insertHelper(node->left, value);
        } else {
            node->right = insertHelper(node->right, value);
        }

        return node;
    }

    TreeNode* findLCA(int p, int q) {
        return LCAHelper(root, p, q);
    }
};

int main() {
    BST bst;
    bst.insert(20);
    bst.insert(10);
    bst.insert(30);
    bst.insert(5);
    bst.insert(15);
    bst.insert(25);
    bst.insert(35);

    int p = 35, q = 5;
    TreeNode* lca = bst.findLCA(p, q);
    if (lca != nullptr) {
        cout << "Lowest Common Ancestor of " << p << " and " << q << " is: " << lca->val << endl;
    } else {
        cout << "Lowest Common Ancestor not found." << endl;
    }

    return 0;
}
