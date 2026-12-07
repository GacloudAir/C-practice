#include <iostream>
#include <vector>
#include <algorithm> // 提示：如果用取巧法，可能要用到 reverse
#include <stack>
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
public://后序遍历——先找完一圈再记录自己
    void traverse(TreeNode* node, vector<int>& res) {
        if (node == nullptr) return; // 碰壁了，回退
        traverse(node->left, res);   // 左：带着笔记本往下钻
        traverse(node->right, res);  // 右：带着笔记本往下钻
        res.push_back(node->val);    // 根：记录自己
    }

    // 主函数
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> res;
        traverse(root, res);
        return res;
    }
};

int main() {
    Solution sol;

    // 构建测试二叉树：
    //       1
    //      / \
    //     2   3
    //    / \
    //   4   5
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    vector<int> res = sol.postorderTraversal(root);
    
    cout << "后序遍历结果: ";
    for (int val : res) {
        cout << val << " ";
    }
    cout << endl; // 期望输出: 4 5 2 3 1

    return 0;
}