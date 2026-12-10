#include <iostream>
#include <vector>
#include <queue> // 提示：层序遍历需要用到队列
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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue <TreeNode*> q;
        vector<vector<int>> ans;//排序不需要二维数组,但是分层需要
        if (root == nullptr) return ans;
        q.push(root);
        while(!q.empty())
        {
            vector<int> level;
            int i = 0;
            int r = q.size();
            while (i<r)
            {
                TreeNode* curr = q.front();//用队首决定头节点,自动规避选择和nullptr问题
                if (curr->left!=nullptr)q.push(curr->left);
                if (curr->right!=nullptr)q.push(curr->right);
                level.push_back(q.front()->val);
                q.pop();
                i++;
            }
            ans.push_back(level);
        }
        return ans;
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

    vector<vector<int>> res = sol.levelOrder(root);
    
    cout << "层序遍历结果: " << endl;
    for (const auto& level : res) {
        cout << "[";
        for (int i = 0; i < level.size(); ++i) {
            cout << level[i] << (i == level.size() - 1 ? "" : ", ");
        }
        cout << "]" << endl;
    }
    // 期望输出:
    // [3]
    // [9, 20]
    // [15, 7]

    return 0;
}