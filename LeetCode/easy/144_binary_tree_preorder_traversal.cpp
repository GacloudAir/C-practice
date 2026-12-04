#include <iostream>
#include <vector>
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
    void traverse(TreeNode* node, vector<int>& res) {
        if (node == nullptr) return; // 碰壁了，回退
        
        res.push_back(node->val);    // 根：记录自己
        traverse(node->left, res);   // 左：带着笔记本往下钻
        traverse(node->right, res);  // 右：带着笔记本往下钻
    }

    // 主函数
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> res;             // 在起点准备一个空的笔记本
        traverse(root, res);         // 把笔记本交给小帮手去记录
        return res;                  // 小帮手干完活，把笔记本交回来
    }
};

int main() {
    Solution sol;

    // 构建测试二叉树：
    //       1
    //        \
    //         2
    //        /
    //       3
    TreeNode* root = new TreeNode(1);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(3);

    vector<int> res = sol.preorderTraversal(root);
    
    cout << "前序遍历结果: ";
    for (int val : res) {
        cout << val << " ";
    }
    cout << endl; // 期望输出: 1 2 3

    return 0;
}