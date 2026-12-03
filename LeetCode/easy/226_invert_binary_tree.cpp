#include <iostream>
using namespace std;

// 二叉树节点定义
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) return nullptr;
        TreeNode *temp = root->right;
        root->right = root->left;
        root->left = temp;
        invertTree(root->left);
        invertTree(root->right);
        return root;
    }
};

// 辅助函数：前序遍历打印二叉树，用来验证翻转是否成功
void printTree(TreeNode* root) {
    if (root == nullptr) return;
    cout << root->val << " ";
    printTree(root->left);
    printTree(root->right);
}

int main() {
    Solution sol;

    // 构建测试二叉树：
    //       4
    //     /   \
    //    2     7
    //   / \   / \
    //  1   3 6   9
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(9);

    cout << "翻转前的树 (前序遍历): ";
    printTree(root);
    cout << endl;

    // 执行翻转
    TreeNode* invertedRoot = sol.invertTree(root);

    cout << "翻转后的树 (前序遍历): ";
    printTree(invertedRoot);
    cout << endl;
    // 期望输出: 4 7 9 6 2 3 1

    return 0;
}