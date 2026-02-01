#include <iostream>
#include <queue>
using namespace std;

// 树节点结构
struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val) : value(val), left(nullptr), right(nullptr) {}
};

// 定义优先队列的比较函数
struct CompareNodes {
    bool operator()(TreeNode* const& a, TreeNode* const& b) {
        return a->value > b->value;
    }
};

// 构建哈夫曼树并返回树的根节点
TreeNode* buildHuffmanTree(priority_queue<TreeNode*, vector<TreeNode*>, CompareNodes>& minHeap) {
    while (minHeap.size() > 1) {
        TreeNode* left = minHeap.top();
        minHeap.pop();

        TreeNode* right = minHeap.top();
        minHeap.pop();

        TreeNode* newNode = new TreeNode(left->value + right->value);
        newNode->left = left;
        newNode->right = right;

        minHeap.push(newNode);
    }
    return minHeap.top();
}

// 计算二叉树的带权路径长度
int calculateWPL(TreeNode* root, int depth = 0) {
    if (!root) return 0;

    if (!root->left && !root->right) {
        return root->value * depth;
    }

    return calculateWPL(root->left, depth + 1) + calculateWPL(root->right, depth + 1);
}

// 释放树节点的内存
void freeTree(TreeNode* root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main() {
    int n;
    while (cin >> n && n != 0) {
        // 构建优先队列，用于构建哈夫曼树
        priority_queue<TreeNode*, vector<TreeNode*>, CompareNodes> minHeap;

        // 读取叶子节点权值并构建树节点
        for (int i = 0; i < n; ++i) {
            int weight;
            cin >> weight;
            TreeNode* node = new TreeNode(weight);
            minHeap.push(node);
        }

        // 构建哈夫曼树
        TreeNode* root = buildHuffmanTree(minHeap);

        // 计算带权路径长度
        int wpl = calculateWPL(root);

        // 输出结果
        cout << wpl << endl;

        // 释放树节点内存
        freeTree(root);
    }
    return 0;
}
