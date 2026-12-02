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
    int maxDepth(TreeNode* root) {
        // 1. 终止条件：如果是空节点，高度为 0
        if (root == nullptr) {
            return 0;
        }
        // 2. 信任子问题：获取左右子树的最大深度
        int leftDepth = maxDepth(root->left);
        int rightDepth = maxDepth(root->right);
        // 3. 当前层逻辑：取左右最大的，加上自己这一层
        return max(leftDepth, rightDepth) + 1;
    }
};

int main() {
    Solution sol;

    // 构建测试二叉树：
    //       3
    //      / \
    //     9  20
    //       /  \
    //      15   7
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    cout << "二叉树的最大深度为: " << sol.maxDepth(root) << endl; 
    // 期望输出: 3

    return 0;
}