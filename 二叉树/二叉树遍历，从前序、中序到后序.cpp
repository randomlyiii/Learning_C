#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    char val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(char x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    TreeNode* buildTree(string preorder, string inorder) {
        if(preorder.empty() || inorder.empty() || preorder.size() != inorder.size())
            return nullptr;

        unordered_map<char, int> inorder_map;
        for (int i = 0; i < inorder.size(); ++i) {
            inorder_map[inorder[i]] = i;
        }
        return build(preorder, 0, preorder.size() - 1, inorder, 0, inorder.size() - 1, inorder_map);
    }

    TreeNode* build(string& preorder, int pre_start, int pre_end, string& inorder, int in_start, int in_end, unordered_map<char, int>& inorder_map) {
        if (pre_start > pre_end || in_start > in_end) return nullptr;

        char root_val = preorder[pre_start];
        TreeNode* root = new TreeNode(root_val);
        int root_index = inorder_map[root_val];
        int left_size = root_index - in_start;

        root->left = build(preorder, pre_start + 1, pre_start + left_size, inorder, in_start, root_index - 1, inorder_map);
        root->right = build(preorder, pre_start + left_size + 1, pre_end, inorder, root_index + 1, in_end, inorder_map);

        return root;
    }

    void postorderTraversal(TreeNode* root) {
        if (!root) return;
        postorderTraversal(root->left);
        postorderTraversal(root->right);
        cout << root->val;
    }
};

int main() {
    int a;
    while(cin >> a && a){
    Solution sol;
    string preorder;
    string inorder;
    cin >> preorder >> inorder;
    TreeNode* root = sol.buildTree(preorder, inorder);

    sol.postorderTraversal(root);
    cout << endl;

    }
    return 0;
}
