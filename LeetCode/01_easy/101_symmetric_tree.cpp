#include <iostream>
#include <queue> // 如果用迭代法可能会用到
using namespace std;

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
    bool symmetric_judge(TreeNode* leftNode, TreeNode* rightNode)
    {
        if (leftNode==nullptr&&rightNode==nullptr) return true;
        else if (leftNode==nullptr||rightNode==nullptr) return false;
        else if (leftNode->val!=rightNode->val) return false;
        bool outside = symmetric_judge(leftNode->left,rightNode->right);//直接获取bool状态,便于后续输出
        bool inside = symmetric_judge(leftNode->right,rightNode->left);
        return outside && inside;
    }
    bool isSymmetric(TreeNode* root) {
        if (root == nullptr) return true;
        return symmetric_judge(root->left, root->right);
    }

};

int main() {
    Solution sol;

    // 测试用例 1：对称二叉树
    //       1
    //      / \
    //     2   2
    //    / \ / \
    //   3  4 4  3
    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(2);
    root1->left->left = new TreeNode(3);
    root1->left->right = new TreeNode(4);
    root1->right->left = new TreeNode(4);
    root1->right->right = new TreeNode(3);
    cout << "测试用例 1 (期望 true): " << (sol.isSymmetric(root1) ? "true" : "false") << endl;

    // 测试用例 2：不对称二叉树
    //       1
    //      / \
    //     2   2
    //      \   \
    //       3   3
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(2);
    root2->left->right = new TreeNode(3);
    root2->right->right = new TreeNode(3);
    cout << "测试用例 2 (期望 false): " << (sol.isSymmetric(root2) ? "true" : "false") << endl;

    return 0;
}